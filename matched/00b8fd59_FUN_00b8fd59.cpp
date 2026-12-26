// STATUS: MATCH (100.0% byte-identical with /O1 /Gy; avoids tail-call jump)
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a point of a figure when it exists.
// NAME: XuiFigure_RemovePoint
// Thiscall: if 0 <= i < count (+8), calls the inner member (at +4) with i.
struct Inner4 {
    void Remove(int i);
};
struct Holder59 {
    int pad_0;
    Inner4 in;
    int count;
    void Check(int i);
};

// FUNCTION: 00b8fd59
void Holder59::Check(int i) {
    if (i >= 0 && i < count)
        in.Remove(i);
}
