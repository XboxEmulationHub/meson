#include <winapifamily.h>

#if EXPECT_UWP != (WINAPI_FAMILY == WINAPI_FAMILY_APP)
#error "WINAPI_FAMILY does not match the machine this target is built for"
#endif

#if EXPECT_UWP
int uwp_lib(void);
#else
static int uwp_lib(void) { return 0; }
#endif

int main(void) { return uwp_lib(); }
