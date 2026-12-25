#include "static_initializer_run.h"
#include "types.h"

void __call_static_initializers(void) {
    void (**initializer)(void);

    for (initializer = gStaticInitializers; initializer != NULL && *initializer != NULL; initializer++) {
        (*initializer)();
    }
}
