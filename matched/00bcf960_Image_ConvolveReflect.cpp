// STATUS: 95.4% XMM registers and conversion order differ in the accumulation, real size 481 (TSV 474)
struct Kernel {
  float* data;
  int width, height;

  float Get(int x, int y) const {
    if (x < 0 || y < 0 || x >= width || y >= height || !data)
      return 0.0f;
    return data[y * width + x];
  }
};

inline int Reflect(int pos, int size) {
  for (;;) {
    if (pos < 0)
      pos = -pos;
    else if (pos >= size)
      pos = 2 * size - pos - 1;
    else
      return pos;
  }
}

// FUNCTION: 00bcf960
void Image_ConvolveReflect(float* dst, const float* src, int height, int width,
                           int planes, const Kernel* kernel) {
  int originX = -(kernel->width / 2);
  int originY = -(kernel->height / 2);
  for (int layer = 0; layer < planes; ++layer) {
    for (int y = 0; y < height; ++y) {
      for (int x = 0; x < width; ++x) {
        float sum = 0.0f;
        for (int j = 0; j < kernel->height; ++j) {
          for (int i = 0; i < kernel->width; ++i) {
            float weight = kernel->Get(i, j);
            int row = Reflect(y + originY + j, height);
            int col = Reflect(x + originX + i, width);
            sum += src[(layer * height + row) * width + col] * weight;
          }
        }
        if (sum < 0.0f)
          sum = 0.0f;
        else if (sum > 1.0f)
          sum = 1.0f;
        dst[(layer * height + y) * width + x] = sum;
      }
    }
  }
}
