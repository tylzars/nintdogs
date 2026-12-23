#pragma once

extern void (*gStaticInitializers[])(void);

#ifdef __cplusplus
extern "C" {
#endif

void __call_static_initializers(void);

#ifdef __cplusplus
}
#endif
