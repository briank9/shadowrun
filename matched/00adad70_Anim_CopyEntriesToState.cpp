// STATUS: MATCH
// NOTE: Tn is a no-code value join; it only keeps the load of the entry pointer above the count test.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Copies the bodies of an order to the working block of a thread.
// NAME: hkMt_CopyJobBodies
struct Anim { short type; };
struct hkBool { char v; hkBool(bool b) : v(b) {} };

struct Entry {
    Anim* anim;
    int a;
    int b;
    int c;
    int d;
    unsigned short track;
    unsigned short pad_16;
    unsigned short i0;
    unsigned short i1;
};

struct Out {
    union { float f; int i; char c; };
    int n;
};

struct Job {
    Entry* entries;
    int count;
    char* base;
    Out* out;
    char* end;
    int pad_14;
    bool flag;
};

struct State {
    char pad_0[0x30];
    char* p0;
    char* p1;
    int c;
    int d;
    int pad_40[2];
    int a;
    int b;
    int i0;
    int i1;
    int b2;
};

void SampleSpline(Anim* anim, State* st, hkBool b, Out** out);              // 0xbf06c0
void SampleTrack(Anim* anim, unsigned short track, State* st, Out** out);   // 0xbe6010

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
__forceinline void Loop(Entry* e0, int n, Job* job, State* st, Out*& out)
{
Entry* e = Tn(e0);
      do {
        Entry* cur = e++;
        st->c = cur->c;
        st->d = cur->d;
        st->p0 = job->base + cur->i0 * 0x80;
        st->p1 = job->base + cur->i1 * 0x80;
        st->i0 = cur->i0;
        st->i1 = cur->i1;
        st->a = cur->a;
        st->b = cur->b;
        st->b2 = cur->b;
        unsigned short track = cur->track;
        Anim* anim = cur->anim;
        if (anim->type == 0x16)
            SampleSpline(anim, st, hkBool(true), &out);
        else
            SampleTrack(anim, track, st, &out);
      } while (--n);
}

// FUNCTION: 00adad70
static __declspec(noinline) void CopyEntriesToState(Job* job, State* st)
{
    int n = job->count;
    Out* out = job->out;
    Entry* e = job->entries;
    if (n > 0)
        Loop(e, n, job, st, out);
    Out* o = out;
    if (!job->flag) {
        o->i = 0;
        return;
    }
    int d = job->end - (char*)o;
    if (d > 0) {
        o->n = d;
        o->f += 1.1920928955078125e-07;
        o->c = 2;
    }
}

int g_flag;
void Caller(Job* job, State* st, int x)
{
    if (g_flag) CopyEntriesToState(job, st);
    if (x) CopyEntriesToState(job, st);
}
