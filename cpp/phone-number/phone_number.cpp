/// copyright 2019-2021 viraltaco_ <https://opensource.org/licenses/MIT>

#include "phone_number.h"

#include <algorithm>
#include <numeric>
#include <vector>
#include <format>
#include <stdexcept>
#include <sstream>
#include <cctype>

auto phone_number::parse(string& raw) -> string {
  static constexpr auto not_digit = [] (auto c) noexcept -> bool {
    switch (c) { // https://godbolt.org/z/Wvv4ezbE9
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
      return false;
    default:
      return true;
    }
  };

  raw.erase(std::remove_if(raw.begin(), raw.end(), not_digit), raw.end());
  return raw;
}

phone_number::phone_number(string raw) noexcept (false)
  : number_{ phone_number::parse(raw) } {
  
  const auto len = number_.length();
  const auto off = static_cast<size_t> (len == kNumLen + 1);
  
  if ((not off or raw[0] == '1')
      and raw[off + 3] >= '2' and raw[off] >= '2') {
    this->number_ = std::string(num.begin() + off, num.end());
  } else {
    throw std::domain_error("Invalid number");
  }
}

std::string phone_number::number() const noexcept
{ return this->number_; }

std::string phone_number::area_code() const
{ return this->number_.substr(0, 3); }

std::string phone_number::to_string() const
{
  std::stringstream num;
  
  num << "(" << this->number_.substr(0, 3) << ") "
      << number_.substr(3, 3) << "-" << number_.substr(6)
  ;
  
  return num.str();
}

phone_number::operator std::string() const
{ return phone_number::to_string(); }
