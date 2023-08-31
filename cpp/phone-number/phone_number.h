#ifndef VT_PHONE_NUMBER_H
#define VT_PHONE_NUMBER_H "2.0.0~rewrite"
/// copyright 2019-2021 viraltaco_ <https://opensource.org/licenses/MIT>

#define EXERCISM_RUN_ALL_TESTS 1

#include <string>

class phone_number {
  using char_t = char;
  using size_t = decltype (sizeof "size_t");
  using string = std::basic_string<char_t>;

public:
  phone_number() = delete;                     // ctor = delete
  ~phone_number() noexcept = default;          // dtor = default noexcept
  phone_number(phone_number&&)      = default; // move = default
  phone_number(phone_number const&) = default; // copy = default
  phone_number& operator =(phone_number const&) = default;

  explicit phone_number(string raw);

  auto    number() const noexcept -> string const&;
  auto area_code() const          -> string;
  auto to_string() const          -> string;
  explicit operator string() const;

private:
  static auto parse(string&) -> string;

  static constexpr size_t kNumLen = 10u;
  string number_;
};

#endif
