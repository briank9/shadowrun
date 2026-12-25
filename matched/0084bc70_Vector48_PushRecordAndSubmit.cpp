// STATUS: MATCH
// DOES: [AI] Adds a place that a bot team shall guard to the list, with a mark and without a bot yet.
// FLAGS: /O2 /Gy /arch:SSE2
// FILLER: no-code knob: U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Vec3 { float x, y, z;  };
struct Record { Vec3 pos; bool flag, active; int handle; double begin, end; int index;
    __forceinline Record(const Vec3& p, bool f) { pos.x = p.x; active = false; pos.y = p.y; pos.z = p.z; handle = 0; index = 0; begin = 0; flag = f; end = 0; } };
struct RecordVector { void push_back(const Record&); };
struct Object { char data[0x38c]; RecordVector records; void pushRecordAndSubmit(const Vec3&, bool); };
// FUNCTION: 0084bc70
void Object::pushRecordAndSubmit(const Vec3& p, bool value) {
    Record r(p, value); records.push_back(r);
}
