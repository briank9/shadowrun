// STATUS: MATCH
// DOES: [App] Waits until it is time for the next picture of the movie.
// NAME: MoviePlayer_WaitForFrame
int __stdcall BinkWait_Ext(int h);

struct BinkObj {
    char pad_0[0x24];
    int handle;
    char pad_1[0x10d - 0x28];
    char a;
    char pad_2[1];
    char b;
    void w__BinkWait();
};

// FUNCTION: 00731880
void BinkObj::w__BinkWait() {
    if (a == 0 && b == 0) {
        int h = handle;
        if (h != 0) {
            int r;
            do {
                r = BinkWait_Ext(h);
            } while (r != 0);
        }
    }
}
