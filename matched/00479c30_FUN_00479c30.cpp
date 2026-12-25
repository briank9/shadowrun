// STATUS: MATCH
// NAME: ConfigFile::ParseMemory
// DOES: [Data] Reads a settings file from memory after finding out its text encoding.
void* __cdecl Q_MakeFromPtr(void* p);

struct QObj {
    unsigned char b0;
    void* f4;
    void Init5(void* a, int b, int c, int d, void* e);
    void Do(void* p, int a2);
};

// FUNCTION: 00479c30
void QObj::Do(void* p, int a2) {
    if (p != 0) {
        this->f4 = Q_MakeFromPtr(p);
        this->Init5(p, a2, 0, 0, this->f4);
    }
    this->b0 = 0;
}
