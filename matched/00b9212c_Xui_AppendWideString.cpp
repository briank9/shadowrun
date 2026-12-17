// STATUS: 44.4% original keeps s in its stack slot (push [esp+0xc]) and loads p straight into eax; ours copies s to a register first and the char is movzx not mov si; 35 vs 36 bytes
// FLAGS: /O1 /Gy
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
