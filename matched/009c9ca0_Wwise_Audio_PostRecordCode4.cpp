// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c9ca0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
    rec.code = 4;
    rec.global = g_global;
    rec.d = 0;
    rec.e = 0;
    if (g_pool.AddLast(rec))
        res = 1;
    return res;
}
