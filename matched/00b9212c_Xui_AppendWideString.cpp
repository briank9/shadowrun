// STATUS: 45.9%
// FLAGS: /O2 /Gy /MD
void __stdcall Str_AppendWide(short* s, int len);

// FUNCTION: 00b9212c
void __stdcall Xui_AppendWideString(short* s) {
    short* e = s + 1;
    short* p = s;
    short c;
    do {
        c = *p;
        p = p + 1;
    } while (c != 0);
    Str_AppendWide(*(short* volatile*)&s, (int)(p - e) >> 1);
}
