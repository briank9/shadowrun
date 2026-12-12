// STATUS: MATCH
namespace IO {
struct Stream {
  virtual ~Stream();
};
struct BufferedFile : Stream {
  virtual ~BufferedFile();
  void FlushBuffer();
};

// FUNCTION: 00497990
BufferedFile::~BufferedFile() {
  FlushBuffer();
}
}
