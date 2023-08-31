#ifndef VT_BINARY_H
#define VT_BINARY_H "4.2.0"
// copyright 2021-2022 viraltaco_ <https://opensource.org/licenses/MIT>

namespace binary {
 template <class CharT, auto kSize>
 constexpr auto convert(CharT const(&bin)[kSize]) -> int {
   auto dec = 0;
   for (const auto c: bin) {
     if (c != '0' and c != '1') return (c == '\0') ? dec : 0;
     dec = dec << 1 | (c - '0');
   }
   return dec;
 }
} // namespace binary

#endif // VT_BINARY_H
