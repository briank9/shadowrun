// STATUS: 22.4% original keeps the loop test at the top and hoists c and end into registers; ours rotates the loop
struct Holder {
    char* data;
    int Find(char c, int start, int end);
};

// FUNCTION: 00a4e1b0
int Holder::Find(char c, int start, int end)
{
    char* d = data;
    int n = *(int*)(d - 0xc);
    int i = start;
    if (i >= n) return -1;
    while (i < end) {
        if (d[i] == c) return i;
        i++;
        if (i >= n) break;
    }
    return -1;
}
