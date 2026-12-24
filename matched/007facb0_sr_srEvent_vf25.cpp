// STATUS: MATCH
// DOES: [Effects] Moves an effect to a new place, and remembers that place unless told not to.
// NAME: sr::srEvent::SetTransform
struct Matrix34 {
    float m[12];
};

namespace Adept {
struct Entity {
    virtual void SetTransform(const Matrix34* m);
};
}

namespace sr {
struct srEvent : public Adept::Entity {
    char pad_4[0x23c];
    Matrix34 mat_240;
    char pad_270[0x31];
    char byte_2a1;
    virtual void SetTransform(const Matrix34* m);
};
}

// FUNCTION: 007facb0
void sr::srEvent::SetTransform(const Matrix34* m)
{
    if (byte_2a1 == 0) {
        mat_240.m[0] = m->m[0];
        mat_240.m[1] = m->m[1];
        mat_240.m[2] = m->m[2];
        mat_240.m[3] = m->m[3];
        mat_240.m[4] = m->m[4];
        mat_240.m[5] = m->m[5];
        mat_240.m[6] = m->m[6];
        mat_240.m[7] = m->m[7];
        mat_240.m[8] = m->m[8];
        mat_240.m[9] = m->m[9];
        mat_240.m[10] = m->m[10];
        mat_240.m[11] = m->m[11];
    }
    Adept::Entity::SetTransform(m);
}
