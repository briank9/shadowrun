// STATUS: MATCH
// DOES: [Containers] Copies a range of 32-byte entries, first to last, to another place and returns the end of the copy; used by ChecksumArray_EraseRange.
struct R { int v[8]; };
// FUNCTION: 004db7c0
R* Record32_CopyForward(R* a, R* b, R* d)
{
    for (; a != b; a++) {
        *d = *a;
        d++;
    }
    return d;
}

