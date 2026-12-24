#include "pxt.h"
namespace i2cfast {
    //%
    void setFrequency(int hz) {
        uBit.i2c.setFrequency(hz);
    }
}