// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Text] Counts the line feeds among the first characters of a text.
// NAME: XuiCountLineFeeds
// Counts entries equal to 10 in a wide-char array, stopping at a zero element or after n items.
// `unused` takes ecx, p arrives in edx (fastcall), n is the stdcall-cleaned stack argument.
// FUNCTION: 00b9b856
int __fastcall FUN_00b9b856(int unused, const unsigned short* p, int n)
{
    int cnt = 0;
    int i = 0;
    if (n > 0) {
        do {
            unsigned short c = *p;
            if (c == 0) break;
            if (c == 10) cnt++;
            i++;
            p++;
        } while (i < n);
    }
    return cnt;
}
