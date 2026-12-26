// MIT License, see LICENSE

#include <ranges>
#include <span>

using filtered = decltype(std::span<int>{} | std::views::filter([](int i) { return i > 0; }));

static_assert(std::ranges::bidirectional_range<filtered>);
static_assert(!std::ranges::range<const filtered>);

int main() {}
