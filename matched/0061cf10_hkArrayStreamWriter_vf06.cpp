// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Files] Moves the writing position of a Havok writer into memory: from the start, from the present place or from the end; makes the array longer when needed.
// NAME: hkArrayStreamWriter::Seek
struct hkArr; extern "C" void __cdecl hkArrayBase_reserveExactly(hkArr* arr, int newCap, int elemSize);
struct hkArr { char* d; int n; int c;
  __forceinline void setSize(int m, char f) { int old = n; if (m > old) { int cap = c & 0x3fffffff; if (cap < m) { int nc = cap * 2; nc = m < nc ? nc : m; hkArrayBase_reserveExactly(this, nc, 1); } for (int i = old; i < m; ++i) d[i] = f; } n = m; }
};
struct hkArrayStreamWriter {
    int rc; hkArr* m_arr; int m_offset;
    virtual int vf00(); virtual int vf01(); virtual int vf02(); virtual int vf03(); virtual int vf04(); virtual int vf05();
    virtual int seek(int offset, int whence);
};
// FUNCTION: 0061cf10
int hkArrayStreamWriter::seek(int offset, int whence) {
    int p = m_offset;
    switch (whence) {
    case 0: p = offset; break;
    case 1: p = m_offset + offset; break;
    case 2: p = m_arr->n - offset; break;
    }
    if (p >= 0) {
        if (p > m_arr->n) {
            m_arr->setSize(p + 1, 0);
            m_arr->n = p;
        }
        m_offset = p;
        return 0;
    }
    return 1;
}
