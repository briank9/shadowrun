// STATUS: MATCH
// DOES: [Network] Stores a value at offset 0x68 and the present time at offset 0x70.
void w_timeGetTime(unsigned int* p);

struct TimerObj {
    char pad_0[0x68];
    int f68;
    int f6c;
    int f70;
    int f74;
    void CaptureTimestamp(int* param_1);
};

// FUNCTION: 00641000
void TimerObj::CaptureTimestamp(int* param_1) {
    unsigned int local[2];
    w_timeGetTime(local);
    f70 = local[0];
    f74 = local[1];
    f68 = *param_1;
}
