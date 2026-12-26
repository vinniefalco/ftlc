// MIT License, see LICENSE

namespace lib {
namespace detail {
int value() { return 1; }
}

namespace test {
template <class T> int read() { return detail::value(); }
namespace detail {
int other() { return 2; }
}
}
}

int main() { return lib::test::read<int>(); }
