// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Gives back a piece of a font file that bb40ba handed out.
// NAME: FontStream_FreeRange
void __stdcall SafeFree_Object(int p);
void __stdcall Wrap_VCall24IfValid(int a, int b);

// FUNCTION: 00bb417a
void __stdcall Buf_FreeOrRelease(int* p1, int p2) {
    if (p1 != 0) {
        if (*p1 != 0)
            Wrap_VCall24IfValid(p1[1], p2);
        else
            SafeFree_Object(p2);
    }
}
