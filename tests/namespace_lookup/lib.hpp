// MIT License, see LICENSE

#pragma once

namespace lib {
namespace detail {
struct item {};
}

namespace test {
template <class T> auto make(T) { return detail::item{}; }
}
}
