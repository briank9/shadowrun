// STATUS: 43.6% throw std::length_error; original calls the string ctor via dllimport IAT and logic_error ctor directly, ours inlines both
// std::length_error::ctor_dtor: throws std::length_error("vector<T> too long") (the inline body of vector length checks)
#include <stdexcept>

// FUNCTION: 00410da0
void std_length_error_ctor_dtor() {
  throw std::length_error("vector<T> too long");
}
