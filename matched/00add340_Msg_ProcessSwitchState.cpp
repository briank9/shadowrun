// STATUS: MATCH
// NOTE: job queue finishIntegrateJob (names partly guessed); the goto only picks which copy of the "return 0" exit is used, and Fill3 is
// a second copy of Fill that the linker folded with it
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Handles the end of an order of the solver: when all parts of a stage are done, it creates the order for the next stage.
// NAME: hkJobQueueUtils_finishIntegrateJob
typedef unsigned short hkUint16;
inline void* operator new(unsigned int, void* p) { return p; }
enum JobStatus { GOT_NEW_JOB = 0, NO_JOB = 1 };
struct hkSimulationIsland;
struct Entry { Entry* m_next; int pad4[6]; hkUint16 pad1c; hkUint16 m_numPairs; Entry* m_link20; };
struct BuildJacobiansHeader { int pad0; int m_openJobs; };
struct SolverInfo {               // shared by all jobs of one island
  int m_openJobs;                 // 0x00
  int m_pad4;
  int m_8;                        // 0x08
  int m_padc;
  char* m_10;                     // 0x10
  char m_finished;                // 0x14
  char m_exportFinished;          // 0x15
  char pad16[2];
  int m_18; int m_1c;
  char* m_20; int m_24; int m_28; int m_2c; char* m_30; char* m_34; int m_38; int m_3c;
  int m_40; int m_44; hkUint16 m_48; hkUint16 m_4a; char m_4c; char pad4d[15];
  int m_5c; int m_60; int m_64; int m_68; Entry* m_6c; hkUint16 m_70;
};
struct Job {                      // header, 0x0c bytes
  hkUint16 m_jobSubType; hkUint16 m_islandIndex; hkSimulationIsland* m_island; SolverInfo* m_info;
  __forceinline Job(int type, hkUint16 idx, hkSimulationIsland* isl, SolverInfo* i) { m_jobSubType = (hkUint16)type; m_islandIndex = idx; m_island = isl; m_info = i; }
  __forceinline Job(int type, const Job& j, SolverInfo* i) { m_jobSubType = (hkUint16)type; m_islandIndex = j.m_islandIndex; m_island = j.m_island; m_info = i; }
  __forceinline Job(int type, const Job& j) { m_jobSubType = (hkUint16)type; m_islandIndex = j.m_islandIndex; m_island = j.m_island; m_info = j.m_info; }
};
struct Job3 : Job { __forceinline Job3(const Job& j) : Job(3, j) {} };
struct Job4 : Job { int pad; int m_10; int m_14; char m_18; __forceinline Job4(const Job& j) : Job(4, j) {} };
struct Job5 : Job { int pad; __forceinline Job5(const Job& j) : Job(5, j) {} };
struct Job6 : Job {
  int pad; char* m_10; int m_14; int m_18; int m_1c; int m_20; int m_24; int m_28;
  __forceinline Job6(const Job& j, SolverInfo* i) : Job(6, j) { m_10 = i->m_10; m_18 = i->m_20 - m_10; m_1c = i->m_30 - m_10; m_20 = i->m_34 - m_10; m_14 = i->m_18; m_24 = i->m_38; m_28 = i->m_3c; }
};
struct Job7 : Job { int pad; char* m_10; int m_14; __forceinline Job7(const Job& j, SolverInfo* i) : Job(7, j) { m_10 = i->m_20; m_14 = i->m_24; } };
struct Job8 : Job {
  int pad; int m_10; int m_14; int m_18; Entry* m_1c;
  __forceinline Job8(const Job& j, SolverInfo* i, int iter) : Job(8, j) { m_1c = i->m_6c; m_10 = iter; m_18 = 0; }
  __forceinline Job8(const Job& j, SolverInfo* i, const int* it) : Job(8, j) { m_1c = i->m_6c; m_10 = it[0] + 1; m_18 = 0; }
  __forceinline Job8(const Job8& j, int) : Job(8, j) { *this = j; m_1c = j.m_1c->m_link20; }
};
struct Job9 : Job { int pad; char* m_10; int m_14; int m_18; char m_1c; __forceinline Job9(const Job& j, SolverInfo* i, const Job8& k) : Job(9, j) { m_10 = i->m_20; m_14 = i->m_24; m_18 = k.m_10; m_1c = 0; } };
struct Job11 : Job { int pad; Entry* m_10; int pad14[3]; hkUint16 m_20; hkUint16 pad22; char* m_24; hkUint16 m_28; hkUint16 pad2a; int m_2c;
  __forceinline Job11(const Job& j, SolverInfo* i) : Job(11, j) { m_10 = i->m_6c; m_28 = 0; m_20 = i->m_48; m_24 = i->m_10; } };
struct Job12 : Job { int pad; hkUint16 m_10; __forceinline Job12(const Job& j, SolverInfo* i) : Job(12, j, i) { m_10 = 1; } };
struct Job13 : Job { int pad[7]; BuildJacobiansHeader* m_28; };
struct Job14 : Job { int pad; BuildJacobiansHeader* m_10; __forceinline Job14(const Job13& j) : Job(14, j) { m_islandIndex = j.m_islandIndex; m_10 = j.m_28; } };
struct JobOut { int m_waitPolicy; int m_queue; int pad[2]; char m_job[0x80]; };
struct JobArray { void pushBack(const Job& j); };        // 00ade040, 128 byte entries
struct Queue { char pad[0xc]; JobArray m_jobs; };

static __declspec(noinline) void Fill(SolverInfo* c, const Job* h, JobOut* e) { // 00add140
  char* m = e->m_job;
  Job4* r = (Job4*)m;
  if (r) {
    int v = c->m_60;
    r->m_jobSubType = 4; r->m_islandIndex = h->m_islandIndex; r->m_island = h->m_island; r->m_info = h->m_info;
    r->m_14 = *(int*)&c->m_40; r->m_18 = c->m_4c; r->m_10 = v;
  }
  c->m_openJobs = c->m_64; e->m_queue = 0; e->m_waitPolicy = 0;
}
// second copy, folded with the first one by the linker (same address in the exe)
static __declspec(noinline) void Fill3(SolverInfo* c, const Job* h, JobOut* e) { // 00add140
  char* m = e->m_job;
  Job4* r = (Job4*)m;
  if (r) {
    int v = c->m_60;
    r->m_jobSubType = 4; r->m_islandIndex = h->m_islandIndex; r->m_island = h->m_island; r->m_info = h->m_info;
    r->m_14 = *(int*)&c->m_40; r->m_18 = c->m_4c; r->m_10 = v;
  }
  c->m_openJobs = c->m_64; e->m_queue = 0; e->m_waitPolicy = 0;
}
#define DONE out.m_queue = 0; out.m_waitPolicy = 0

// FUNCTION: 00add340
int finishIntegrateJob(void* world, Queue* queue, const Job& in, JobOut& out)
{
  SolverInfo* info = in.m_info;
  int numFinished = 1;
  switch (in.m_jobSubType) {
  case 1: case 2:
    if (--info->m_openJobs == 0) {
      if (info->m_68 > 0) { new (out.m_job) Job3(in); DONE; return 0; }
      Fill(info, &in, &out);
      return 0;
    }
    break;
  case 3:
    Fill3(info, &in, &out);
    return 0;
  case 4:
    if (--info->m_openJobs == 0) {
      Job* job;
      if (info->m_4c) {
        job = new (out.m_job) Job6(in , info);
        DONE;
      } else {
        job = new (out.m_job) Job7(in, info);
        DONE;
        info->m_openJobs = info->m_28;
      }
      if (!info->m_exportFinished) goto gotNewJob;
      __declspec(align(16)) Job5 j(*job);
      queue->m_jobs.pushBack(j);
      return 0;
    }
    break;
  case 7:
    if (--info->m_openJobs == 0) {
      new (out.m_job) Job8(in, info, 0);
      DONE;
      info->m_openJobs = info->m_70;
      return 0;
    }
    break;
  case 8:
    if (--info->m_openJobs == 0) {
      int newOpen;
      const Job8& j = static_cast<const Job8&>(in);
      int num = j.m_1c->m_numPairs;
      if (num) {
        new (out.m_job) Job8(j, 0);
        newOpen = num;
      } else if ((unsigned)(j.m_18 + 1) < (unsigned)j.m_14) {
        Job8* n = new (out.m_job) Job8(j, 0);
        n->m_18++;
        n->m_1c = info->m_6c;
        newOpen = info->m_70;
      } else {
        new (out.m_job) Job9(in, info, j);
        newOpen = info->m_2c;
      }
      DONE;
      info->m_openJobs = newOpen;
      return 0;
    }
    break;
  case 9:
    if (--info->m_openJobs == 0) {
      int newOpen;
      const Job9& j = static_cast<const Job9&>(in);
      if (!j.m_1c) {
        new (out.m_job) Job8(in, info, &j.m_18);
        newOpen = info->m_70;
      } else {
        new (out.m_job) Job11(in, info);
        newOpen = info->m_60;
      }
      DONE;
      info->m_openJobs = newOpen;
    gotNewJob:
      return 0;
    }
    break;
  case 10:
    if (--info->m_openJobs != 0) break;
  case 6:
    info->m_finished = 1;
    break;
  case 11: {
    const Job11& j = static_cast<const Job11&>(in);
    if (j.m_2c <= 5) info->m_8 = 0;
    numFinished = ((unsigned)(j.m_20 - 1) >> 6) + 1;
  }
  case 5: {
    int& open = in.m_info->m_pad4;
    int left = open - numFinished;
    open = left;
    if (left) return 1;
    {
      new (out.m_job) Job12(in, in.m_info);
      out.m_queue = 0; out.m_waitPolicy = 1;
      return 0;
    }
    return 1;
  }
  case 13: {
    const Job13& j = static_cast<const Job13&>(in);
    BuildJacobiansHeader* h = j.m_28;
    if (h) {
      int open = h->m_openJobs - 1; h->m_openJobs = open; if (open == 0) {
        new (out.m_job) Job14(j);
        DONE;
        return 0;
      }
      return 1;
    }
    break;
  }
  }
  return 1;
}
