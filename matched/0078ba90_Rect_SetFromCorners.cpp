// STATUS: 90.2% the rounding of the width (cvtpd2ps) is scheduled before the y1 store; the original delays it past the store
// Rect_SetFromCorners: copies two corner points (as raw dwords) into the rect at +0x46c..+0x480, then stores
// the width and height (corner difference) and the centre (corner + half the size, computed in double).
// FLAGS: /O2 /Gy /arch:SSE2

struct Rect {
  char pad_0[0x46c];
  float x0;
  float y0;
  float width;
  float height;
  float x1;
  float y1;
  float center_x;
  float center_y;
  void SetFromCorners(const unsigned int* param_1, const unsigned int* param_2);
};

// FUNCTION: 0078ba90
void Rect::SetFromCorners(const unsigned int* param_1, const unsigned int* param_2) {
  *(unsigned int*)&this->x0 = param_1[0];
  *(unsigned int*)&this->y0 = param_1[1];
  *(unsigned int*)&this->x1 = param_2[0];
  float fVar1 = this->x1 - this->x0;
  float y0v = this->y0;
  *(unsigned int*)&this->y1 = param_2[1];
  float fVar2 = this->y1 - y0v;
  this->width = fVar1;
  this->center_x = fVar1 * 0.5 + this->x0;
  this->height = fVar2;
  this->center_y = fVar2 * 0.5 + y0v;
}
