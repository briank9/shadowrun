// STATUS: 98.0% identity joins J_ on: axis.x * offset.x + offset.y * axis.y + axis.z * offset.z; left: 0f8 mov edx, dword ptr [esi + 0x4c] | cf8 mov dword ptr [esp + 0x48], ecx
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void negate3() {
        x = -x; y = -y; z = -z;
    }
    __forceinline void negate4() {
        x = -x; y = -y; z = -z; w = -w;
    }
    __forceinline void add4(const hkVector4& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
};

struct Body {
    int header[4];
    hkVector4 velocity;
    hkVector4 data[6];
    Body& operator=(const Body&);
};

struct QueryIn {
    int fields[12];
    Body* bodyA;
    Body* bodyB;
    int data[6];
    int indexA, indexB;
    int tail[2];
};

struct QueryOut { char* schemas; };
struct Atom {
    char pad[6];
    unsigned short count;
    char pad8[0x40 - 8];
    hkVector4 axis;
};

struct Link {
    char pad[0x14];
    Atom* atom;
    hkVector4 offset;
};
struct Flag { bool value; };

void Stream_WriteRecordType16(hkVector4* v, int flip, QueryOut* out);
void Anim_EvaluateBoneTracks(Atom* atom, const QueryIn* in, Flag flag, QueryOut* out);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00be5c00
static __declspec(noinline) void Constraint_BuildLinkRecord(const Link* link, QueryIn* in, QueryOut* out)
{
    hkVector4 offset = link->offset;
    QueryIn saved = *in;
    Atom* atom = link->atom;
    out->schemas -= 16;
    char* record = out->schemas;
    char* data = (char*)atom + 0x30 + atom->count * 0x20;
    int indexB = in->indexB;
    int indexA = in->indexA;
    *(float*)record += 1.1920928955078125e-07;
    *(short*)(record + 4) = (short)indexA;
    record[0] = 1;
    *(short*)(record + 6) = (short)indexB;
    *(char**)(record + 8) = data;
    record[1] = 0x14;
    out->schemas = record + 16;

    Flag flip;
    flip.value = in->indexA == 0;
    Body copy;
    if (!flip.value) {
        copy = *in->bodyA;
        in->bodyA = &copy;
    } else {
        copy = *in->bodyB;
        in->bodyB = &copy;
        offset.negate3();
    }

    hkVector4 axis = atom->axis;
    hkVector4 delta;
    float projection = J_(axis.x * offset.x + offset.y * axis.y + axis.z * offset.z);
    delta.x = offset.x - projection * axis.x;
    delta.y = offset.y - projection * axis.y;
    delta.z = offset.z - projection * axis.z;
    delta.w = offset.w - projection * axis.w;
    delta.negate4();
    Stream_WriteRecordType16(&delta, flip.value != 0, out);
    copy.velocity.add4(delta);
    Flag flag;
    flag.value = false;
    Anim_EvaluateBoneTracks(atom, &saved, flag, out);
    delta.negate4();
    Stream_WriteRecordType16(&delta, flip.value != 0, out);
}

void BuildLink(const Link* link, QueryIn* in, QueryOut* out)
{
    Constraint_BuildLinkRecord(link, in, out);
}
