// STATUS: MATCH
// DOES: [Shared] Sets the float at offset 0 of the given record to 1 and sets the float at offset 4 of the given record to -1.
struct PSComponent {
    void vf1E(float* out);
};

// FUNCTION: 006ac2c0
void PSComponent::vf1E(float* out) {
    out[0] = 1.0f;
    out[1] = -1.0f;
}
