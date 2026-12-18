// STATUS: 97.2% (0x18/0x1c add operand order)
// Wwise::Counter_GetTotalWithRandom
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) int __cdecl rand();

struct Counter {
    int pad[6];
    int base;
    int minVal;
    int maxVal;

    int GetTotal();
};

// FUNCTION: 009a9800
int Counter::GetTotal() {
    int off = 0;
    int diff = maxVal - minVal;
    if (diff != 0) {
        off = (int)((rand() / 32767.0) * diff + 0.5);
    }
    return base + minVal + off;
}
