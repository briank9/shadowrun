// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Sets the end of the used part of a growing buffer.
// NAME: PointBuffer_SetEnd
// FUNCTION: 00bb3f9b
void __stdcall Buf_AdvanceOffsets(int* p, int x) {
    int d = (x - p[0]) - p[1];
    p[2] = p[2] - d;
    p[1] = p[1] + d;
}
