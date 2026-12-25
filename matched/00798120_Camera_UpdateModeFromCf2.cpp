// STATUS: MATCH
// NAME: sr::Biped::ToggleCrouching
// DOES: [Player] Lets a character crouch when they stand and stand when they crouch (flag at offset 0xcf2).
void __stdcall Helper_7b2a30(bool flag);

struct Camera {
  char pad_0[0xcf2];
  char field_cf2;
  void UpdateModeFromCf2();
};

// FUNCTION: 00798120
void Camera::UpdateModeFromCf2() {
  Helper_7b2a30(field_cf2 == 0);
}
