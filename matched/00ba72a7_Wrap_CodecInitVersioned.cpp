// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [UI] Calls Codec_InitVersioned (00ba6dac) with the same arguments and returns its result; used by BaseVignette::CreatePictureTexture.
struct Device;
struct Texture;
struct ImageInfo;
long Codec_InitVersioned(void* buf, unsigned int size, Device* dev, Texture** ppTex, ImageInfo* out);

// FUNCTION: 00ba72a7
long Wrap_CodecInitVersioned(void* buf, unsigned int size, Device* dev, Texture** ppTex, ImageInfo* out) {
  return Codec_InitVersioned(buf, size, dev, ppTex, out);
}
