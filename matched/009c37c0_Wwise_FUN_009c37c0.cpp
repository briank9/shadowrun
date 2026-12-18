// STATUS: 85.9% (final 4 store order)
// COMPILER: 1310
// FLAGS: /O2 /Gy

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

// FUNCTION: 009c37c0
int BankObj::Wwise_FUN_009c37c0(unsigned char*& rpData, unsigned int& rulSize) {
    unsigned int d = ReadBankU32(rpData, rulSize);
    unsigned int a = ReadBankU32(rpData, rulSize);
    unsigned int b = ReadBankU32(rpData, rulSize);
    unsigned int c = ReadBankU32(rpData, rulSize);
    Set4(a, b, c, d);
    return 1;
}
