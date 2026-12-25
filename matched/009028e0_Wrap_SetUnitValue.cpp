// STATUS: MATCH
// DOES: [HUD] Draws the marker of the HUD with the given number, with the value 1.
int __stdcall List_FindByKey(int key);
struct Phys {
    void ApplyPenetrationResponse(int id, float v);
};
struct Owner {
    void SetUnitValue(int key);
};
// FUNCTION: 009028e0
void Owner::SetUnitValue(int key) {
    int r = List_FindByKey(key);
    reinterpret_cast<Phys*>(this)->ApplyPenetrationResponse(r, 1.0f);
}
