// STATUS: MATCH
// DOES: [Network] Adds 1 to the 32-bit value at offset 0x2c of the object; used by LogUpload_UploadLeftovers.
struct Obj {
  char pad_0[0x2c];
  int counter_2c;
  void Obj_IncrementCounter2c();
};

// FUNCTION: 00491c40
void Obj::Obj_IncrementCounter2c() {
  counter_2c = counter_2c + 1;
}
