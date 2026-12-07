// STATUS: 12.9% x87 copy loop; original uses a delta pointer (first-out) and one index; ours does three direct copies
// FLAGS: /O2 /Gy /EHsc

// FUNCTION: 005059f0
void Records_MoveCopy12(float* first, float* last, float* out)
{
    if (first != last) {
        float* d = out;
        float* s = first;
        do {
            float* nx = s + 3;
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d = d + 3;
            s = nx;
        } while (s != last);
    }
}
