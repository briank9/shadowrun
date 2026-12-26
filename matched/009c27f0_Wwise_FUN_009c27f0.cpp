// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the game parameter and the value of the action from bank data.
// NAME: Wwise::ActionSetGameValue_ReadValues_009c27f0
template <class T>
inline T ReadBankData(unsigned char*& rpData, unsigned int& rSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    rSize -= sizeof(T);
    return val;
}
struct Obj {
    int pad[9];
    unsigned int f_24;
    float f_28;
    int Read(unsigned char*& rpData, unsigned int& rSize);
};
// FUNCTION: 009c27f0
int Obj::Read(unsigned char*& rpData, unsigned int& rSize) {
    f_24 = ReadBankData<unsigned int>(rpData, rSize);
    f_28 = ReadBankData<float>(rpData, rSize);
    return 1;
}
