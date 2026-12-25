// STATUS: MATCH
// NAME: Quat_MultiplyReversed
// DOES: [Math] Multiplies two rotations (quaternions): the second one times the first one.
// Quaternion product out = a * b (computed in double).
struct Quat { float x, y, z, w; };

// FUNCTION: 0047c4c0
Quat* Quat_Mul(Quat* out, const Quat* a, const Quat* b) {
  out->x = (float)((double)a->x * b->w + (double)b->x * a->w + (double)a->z * b->y - (double)a->y * b->z);
  out->y = (float)((double)a->y * b->w + (double)b->y * a->w + (double)b->z * a->x - (double)b->x * a->z);
  out->z = (float)((double)b->z * a->w + (double)a->z * b->w + (double)b->x * a->y - (double)a->x * b->y);
  out->w = (float)((double)a->w * b->w - (double)a->x * b->x - (double)b->y * a->y - (double)a->z * b->z);
  return out;
}
