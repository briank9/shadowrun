// STATUS: 83.3% (/O1 /Gy float pair equality, twin of 00ba2be9)
// FLAGS: /O1 /Gy
struct Vec2_00ba2946 {
    float x;
    float y;
    int Equals(const float* o);
};
// FUNCTION: 00ba2946
int Vec2_00ba2946::Equals(const float* o) {
    if (this->x == o[0] && this->y == o[1]) {
        return 1;
    }
    return 0;
}
