#include "code_02063898.h"

void __call_static_initializers(void) {
    void (**initializer)(void);

    for (initializer = gStaticInitializers; initializer != 0 && *initializer != 0; initializer++) {
        (*initializer)();
    }
}
