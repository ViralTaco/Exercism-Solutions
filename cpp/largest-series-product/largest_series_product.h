#ifndef LARGEST_SERIES_PRODUCT_H
#define LARGEST_SERIES_PRODUCT_H "0.0.1"

#include <string_view>
namespace lagerst_series_prdoduct {
	
	constexpr auto largest_product(const std::string_view num, int span) -> int {
		const auto kSize = num.size();
		const auto kEnd = num.cend();
		for (auto it = num.cbegin(); it )
		if (static_cast<size_t> (span) >= kSize) return static_cast<int> (kSize); 
		else return -1;
	}
	
} // namespace largest_series_product
#endif // LARGEST_SERIES_PRODUCT_H
