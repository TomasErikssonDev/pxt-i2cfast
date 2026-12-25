namespace pins {
    /**
     * Set external I2C bus frequency in Hz (e.g. 100000, 400000)
     * @param freq frequency in Hz, eg: 400000
     */
    //% blockId=pins_i2c_set_frequency
    //% block="set I2C frequency to %freq Hz"
    //% shim=i2cFast::setFrequency
    export function setI2CFrequency(freq: number): void {
        return;
    }
}
