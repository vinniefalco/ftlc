// MIT License, see LICENSE

#include <system_error>
#include <tuple>

struct value {
    value() {}
};

struct box {
    box() = default;
    box(const box&) = default;
    box(box&&, int = 0) {}
    box(const value&) {}
};

struct only_self {
    only_self() = default;
    only_self(only_self&&) = default;
};

template <class T> concept nested_init = requires { T{{}}; };
static_assert(!nested_init<only_self>);

box copy_list() { return {{}}; }
std::tuple<std::error_code> result() { return {{}}; }

int main() {
    box direct{{}};
    box copy{{direct}};
}
