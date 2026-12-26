// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Moves a rectangle by a fixed-point matrix and puts its edges in order.
// NAME: FixedMatrix_TransformRect
struct Rect {
    int left, top, right, bottom;
};
extern void __stdcall transform(void*, const Rect*, Rect*, int);

// FUNCTION: 00bb6dbe
void __stdcall Rect_FromTileRange(void* context, int x, int y, int width, int height, Rect* output) {
    Rect bounds;
    bounds.left = x * 16;
    bounds.top = y * 16;
    bounds.right = (x + width) * 16;
    bounds.bottom = (y + height) * 16;
    transform(context, &bounds, output, 2);
    if (output->left > output->right) {
        int temp = output->left;
        output->left = output->right;
        output->right = temp;
    }
    if (output->top > output->bottom) {
        int temp = output->top;
        output->top = output->bottom;
        output->bottom = temp;
    }
}
