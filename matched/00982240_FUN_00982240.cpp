// STATUS: MATCH
// DOES: [Network] Copies 10 bytes from the given record to the object and returns the object.
// FUNCTION: 00982240 ?Copy@B10@@QAEPAU1@PBU1@@Z
struct B10 {
    unsigned char b[10];
    B10* Copy(const B10* s) {
        for (int i = 0; i < 10; i++) b[i] = s->b[i];
        return this;
    }
};
typedef B10* (B10::*PFC)(const B10*);
PFC U_copy() { return &B10::Copy; }
