// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Prepares the reading of PNG rows once and brings the picture data up to date with the chosen changes.
// NAME: png_read_update_info
struct Image {
  char pad_0[0x5c];
  unsigned char flags_5c;
};

void __stdcall Image_ComputeBufferSizes(Image* img);
void __stdcall Image_ComputeRowStride(Image* img, int stride);

// FUNCTION: 00bac524
void __stdcall Image_EnsureBuffersAndStride(Image* img, int stride) {
  if ((img->flags_5c & 0x40) == 0) {
    Image_ComputeBufferSizes(img);
  }
  Image_ComputeRowStride(img, stride);
}
