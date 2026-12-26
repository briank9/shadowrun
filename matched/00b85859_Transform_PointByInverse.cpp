// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sends a mouse message to a menu element with the point turned into its own coordinates.
// NAME: XuiMouse_SendToElement
struct Matrix { float m[4][4]; };
struct Point {
    float x, y, z;
    Point(float x, float y, float z) : x(x), y(y), z(z) {}
};
struct Input { char pad[12]; int x, y; Point local; };
struct Message { unsigned size, code, flags, bytes; Input* data; };
void __stdcall Ctl_SetActiveTarget(int);
void __stdcall getTransform(int, Matrix*);
Matrix* __stdcall D3DXMatrixInverse(Matrix*, float*, const Matrix*);
Point* __stdcall D3DXVec3TransformCoord(Point*, const Point*, const Matrix*);
int __stdcall send(int, Message*);

// FUNCTION: 00b85859
static __declspec(noinline) int __stdcall Transform_PointByInverse(int target, Message* message) {
    if (message->code == 0x33)
        Ctl_SetActiveTarget(target);
    Input* input = message->data;
    Matrix transform, inverse;
    getTransform(target, &transform);
    D3DXMatrixInverse(&inverse, 0, &transform);
    Point point((float)input->x, (float)input->y, 0.0f);
    D3DXVec3TransformCoord(&point, &point, &inverse);
    input->local = point;
    return send(target, message);
}

int forward(int target, Message* message) {
    return Transform_PointByInverse(target, message);
}
