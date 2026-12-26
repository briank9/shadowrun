// STATUS: MATCH
// FUNCTION: 0x009c6c10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise::Positioning_ClearPath (009c65b0); used by Wwise_Obj_ReleaseOwnedBufferFreeOwned and 1 more function.

extern void Wwise_target();
void Wwise_Buffer_FreeTwoLocked() {
    Wwise_target();
}
