// STATUS: MATCH
// DOES: [Objects] Returns a fixed vector; virtual function 68 of Adept::Entity.
float* Static_GetDefaultVec3();

struct Entity {
  float* vf44(float* out);
};

// FUNCTION: 0052bee0
float* Entity::vf44(float* out) {
  float* d = Static_GetDefaultVec3();
  out[0] = d[0];
  out[1] = d[1];
  out[2] = d[2];
  return out;
}
