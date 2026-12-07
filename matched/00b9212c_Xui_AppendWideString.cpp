// STATUS: 30.6% original dec-free pointer math; ours uses dec after the sub (end-base-2); loop reg is si not cx
// FLAGS: /O1 /Gy
void __stdcall Str_AppendWide(short* s, int len);

// FUNCTION: 00b9212c
void __stdcall Xui_AppendWideString(short* s) {
    short* p = s;
    short c;
    do {
        c = *p;
        p = p + 1;
    } while (c != 0);
    Str_AppendWide(s, ((int)p - (int)(s + 1)) >> 1);
}
