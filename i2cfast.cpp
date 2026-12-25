#include "pxt.h"

namespace i2cFast {
    //%
    void setFrequency(int freq) {
#if MICROBIT_CODAL
        uBit.i2c.setFrequency(freq);
#else
        uBit.i2c.frequency(freq);
#endif
    }
}