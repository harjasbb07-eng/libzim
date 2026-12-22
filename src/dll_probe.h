#ifndef ZIM_DLL_PROBE_H
#define ZIM_DLL_PROBE_H

#include <zim/zim.h>
#include "config.h"

namespace zim {

struct LIBZIM_API PublicProbe {
    static int value;
};

struct LIBZIM_PRIVATE_API PrivateProbe {
    static int value;
};

} // namespace zim

#endif // ZIM_DLL_PROBE_H
