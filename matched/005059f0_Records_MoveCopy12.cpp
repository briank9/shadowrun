// STATUS: 24.5% x87 copy loop; original uses a delta pointer (first-out) and one index; ours does three direct copies
// FLAGS: /O2 /Gy /EHsc

// FUNCTION: 005059f0
void Records_MoveCopy12(float* first, float* last, float* out)
{
    float* d = out;
    if (first != last) {
        int delta = (int)first - (int)out;
        float* s = first;
        do {
            d[-2] = *(float*)((char*)d + delta - 8);
            float a = s[0];
            d[0] = a;
            s += 3;
            d[-1] = s[-1];
            d += 3;
        } while (s != last);
    }
}
