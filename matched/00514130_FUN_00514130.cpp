// STATUS: MATCH
// DOES: [Math] Transforms the position of a vertex-like record by a 3x4 matrix and copies its other eight floats unchanged.
struct Record {
    float x, y, z;
    float rest[8];
};
struct Mat3x4 { float m[12]; };

// FUNCTION: 00514130
Record* __cdecl Transform_00514130(Record* out, const Record* v, const Mat3x4* m) {
    out->x = v->y * m->m[3] + v->x * m->m[0] + v->z * m->m[6] + m->m[9];
    out->y = v->x * m->m[1] + v->y * m->m[4] + v->z * m->m[7] + m->m[10];
    out->z = v->x * m->m[2] + v->y * m->m[5] + v->z * m->m[8] + m->m[11];
    out->rest[0] = v->rest[0];
    out->rest[1] = v->rest[1];
    out->rest[2] = v->rest[2];
    out->rest[3] = v->rest[3];
    out->rest[4] = v->rest[4];
    out->rest[5] = v->rest[5];
    out->rest[6] = v->rest[6];
    out->rest[7] = v->rest[7];
    return out;
}
