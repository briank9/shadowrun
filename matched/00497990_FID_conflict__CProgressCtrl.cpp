// STATUS: MATCH
// NAME: IO::BufferedFile::~BufferedFile
// DOES: [Files] Closes a buffered file and destroys the object.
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
