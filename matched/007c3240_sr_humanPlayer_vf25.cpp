// STATUS: MATCH
// DOES: [Camera] Turns the view of the player by a given amount.
// NAME: sr::humanPlayer::RotateView
struct __declspec(align(16)) Matrix { float m[4][3]; };

namespace sr {
struct humanPlayer {
    char pad[0x6b0];
    bool dirty;
    Matrix transform;
    void vf25(const Matrix& delta);
};

// FUNCTION: 007c3240
void humanPlayer::vf25(const Matrix& delta) {
    dirty = true;
    Matrix result;
    Matrix& current = transform;
    result.m[0][0] = current.m[0][0] * delta.m[0][0] +
                     current.m[0][1] * delta.m[1][0] +
                     current.m[0][2] * delta.m[2][0];
    result.m[1][0] = current.m[1][0] * delta.m[0][0] +
                     current.m[1][1] * delta.m[1][0] +
                     current.m[1][2] * delta.m[2][0];
    result.m[2][0] = current.m[2][0] * delta.m[0][0] +
                     current.m[2][1] * delta.m[1][0] +
                     current.m[2][2] * delta.m[2][0];
    result.m[3][0] = current.m[3][0] * delta.m[0][0] +
                     current.m[3][1] * delta.m[1][0] +
                     current.m[3][2] * delta.m[2][0] +
                     delta.m[3][0];

    result.m[0][1] = current.m[0][0] * delta.m[0][1] +
                     current.m[0][1] * delta.m[1][1] +
                     current.m[0][2] * delta.m[2][1];
    result.m[1][1] = current.m[1][0] * delta.m[0][1] +
                     current.m[1][1] * delta.m[1][1] +
                     current.m[1][2] * delta.m[2][1];
    result.m[2][1] = current.m[2][0] * delta.m[0][1] +
                     current.m[2][1] * delta.m[1][1] +
                     current.m[2][2] * delta.m[2][1];
    result.m[3][1] = current.m[3][0] * delta.m[0][1] +
                     current.m[3][1] * delta.m[1][1] +
                     current.m[3][2] * delta.m[2][1] +
                     delta.m[3][1];

    result.m[0][2] = current.m[0][0] * delta.m[0][2] +
                     current.m[0][1] * delta.m[1][2] +
                     current.m[0][2] * delta.m[2][2];
    result.m[1][2] = current.m[1][0] * delta.m[0][2] +
                     current.m[1][1] * delta.m[1][2] +
                     current.m[1][2] * delta.m[2][2];
    result.m[2][2] = current.m[2][0] * delta.m[0][2] +
                     current.m[2][1] * delta.m[1][2] +
                     current.m[2][2] * delta.m[2][2];
    result.m[3][2] = current.m[3][0] * delta.m[0][2] +
                     current.m[3][1] * delta.m[1][2] +
                     current.m[3][2] * delta.m[2][2] +
                     delta.m[3][2];

    transform.m[0][0] = result.m[0][0];
    transform.m[0][1] = result.m[0][1];
    transform.m[0][2] = result.m[0][2];
    transform.m[1][0] = result.m[1][0];
    transform.m[1][1] = result.m[1][1];
    transform.m[1][2] = result.m[1][2];
    transform.m[2][0] = result.m[2][0];
    transform.m[2][1] = result.m[2][1];
    transform.m[2][2] = result.m[2][2];
    current.m[3][0] = result.m[3][0];
    current.m[3][1] = result.m[3][1];
    current.m[3][2] = result.m[3][2];
}
}
