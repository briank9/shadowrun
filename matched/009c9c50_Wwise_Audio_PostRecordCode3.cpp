// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c9c50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Queues an order of kind 3 for the voice of a sound; returns 2 when there is no memory.
// NAME: Wwise::LEngine_QueueKind3

struct Record {
    int a;
    int code;
    int global;
    int d;
    int e;
};

struct Pool {
    Record* AddLast(const Record& r);
};

extern Pool g_pool;
extern int g_global;

int __cdecl PostRecord(int a) {
    int res = 2;
    Record rec;
    rec.a = a;
    rec.code = 3;
    rec.global = g_global;
    rec.d = 0;
    rec.e = 0;
    if (g_pool.AddLast(rec))
        res = 1;
    return res;
}
