// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the convex hull of a set of points as triangles.
// NAME: hkGeometryUtil_createConvexGeometryNoPlanes
struct Pool { void freeBlock(void*, int, int); };
extern unsigned g_tlsIndex;
extern "C" __declspec(dllimport) Pool* __stdcall TlsGetValue(unsigned);
struct Job {
    int head;
    void* data;
    int size, capacity;
    int local[256];
    Job();
    ~Job() {
        if (!(capacity & 0x80000000)) {
            int count = capacity & 0x3fffffff;
            Pool* pool = TlsGetValue(g_tlsIndex);
            pool->freeBlock(data, count * 8, 0x15);
        }
    }
};
void submit(int, Job*, int, int);
void append(Job*, int);

// FUNCTION: 00ae7bd0
void Job_RunAndFreeTls(int a, int b, int c) {
    Job job;
    submit(a, &job, b, c);
    append(&job, b);
}
