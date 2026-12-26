// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the settings of an action that changes the pitch from a sound bank: kind of change, value and random range.
// NAME: Wwise::ActionSetPitch_ReadParams
// FILLER: The _ReadWriteBarrier() calls make no code; they keep the order of the member stores.
// FUNCTION: 009c37c0
// COMPILER: 1310
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

inline unsigned int ReadBankU32(unsigned char*& rpData, unsigned int& rulSize) {
    unsigned int val = *(unsigned int*)rpData;
    rpData += 4;
    rulSize -= 4;
    return val;
}

struct BankObj {
    unsigned char pad00[0x40];
    unsigned int f40;
    unsigned int f44;
    unsigned int f48;
    unsigned int f4c;

    void Set4(unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
        f40 = a;
        f44 = b;
        f48 = c;
        f4c = d;
    }

    int Wwise_FUN_009c37c0(unsigned char*& rpData, unsigned int& rulSize);
};

int BankObj::Wwise_FUN_009c37c0(unsigned char*& rpData, unsigned int& rulSize) {
    unsigned d = ReadBankU32(rpData, rulSize); unsigned a = ReadBankU32(rpData, rulSize); unsigned b = ReadBankU32(rpData, rulSize); unsigned c = ReadBankU32(rpData, rulSize); f40 = a; f44 = b; _ReadWriteBarrier(); f48 = c; f4c = d; _ReadWriteBarrier();  // FILLER: see the header
    return 1;
}
