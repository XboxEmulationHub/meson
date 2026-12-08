project('uwp subsystem', 'c')

add_languages('c', native : true)

cc = meson.get_compiler('c')
cc_native = meson.get_compiler('c', native : true)

app_partition = '''#include <winapifamily.h>
#if WINAPI_FAMILY != WINAPI_FAMILY_APP
#error "not building for the app partition"
#endif
'''

# UWP flags must not depend on builtin args.
assert(cc.compiles(app_partition, no_builtin_args : true, name : 'app partition'))
assert(cc.links('int main(void) { return 0; }', name : 'link'))
assert(not cc_native.compiles(app_partition, name : 'native app partition'))

# Static library without sources of its own.
lib = static_library('lib', 'lib.c')
whole = static_library('whole', link_whole : lib)

executable('app', 'main.c', c_args : '-DEXPECT_UWP=1', link_with : whole)
executable('tool', 'main.c', c_args : '-DEXPECT_UWP=0', native : true)
