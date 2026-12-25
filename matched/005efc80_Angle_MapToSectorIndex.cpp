// STATUS: MATCH
// DOES: [AI] Turns an angle into one of eight directions of 45 degrees each, where 0 is straight ahead.
struct Angle {
    int sector;
    int MapToSectorIndex(const float&);
};

// FUNCTION: 005efc80
int Angle::MapToSectorIndex(const float& radians) {
    const float pi = 3.14159265f;
    float angle = radians;
    while (angle < 0.0f)
        angle += 2.0 * pi;
    if (angle >= 5.89048624f || angle <= pi / 8.0) {
        sector = 0;
    } else {
        sector = 1 - int((angle - pi / 8.0) / (-pi / 4.0));
    }
    return sector;
}
