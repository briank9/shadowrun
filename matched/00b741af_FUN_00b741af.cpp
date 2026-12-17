// STATUS: 40.0% error path ends with its own 'ret 8' (original jmps to the shared ret); goto/return/result-var layouts tried, all 40% or lower
struct Src {
    int a0;
    int f4;
};

// FUNCTION: 00b741af
long __stdcall FUN_00b741af(Src* p, int* out) {
    long r;
    if (p == 0) {
        r = (long)0x80070057;
        goto done;
    }
    *out = p->f4;
    r = 0;
done:
    return r;
}
