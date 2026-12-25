#pragma once

extern void (*gStaticInitializers[])(void);

void __call_static_initializers(void);
