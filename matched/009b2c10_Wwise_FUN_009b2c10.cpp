// STATUS: MATCH
// DOES: [Math] Tells whether a given bit of the first value is set.
// NAME: Bits_Test_009b2c10
// FUNCTION: 009b2c10
struct Wwise_F9b2c10 {
    unsigned int f_0;
    bool Wwise_FUN_009b2c10(int bit);
};

bool Wwise_F9b2c10::Wwise_FUN_009b2c10(int bit)
{
    return (f_0 & (1u << bit)) ? true : false;
}
