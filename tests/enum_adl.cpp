// MIT License, see LICENSE

#include <system_error>

namespace app {

enum class error {};
std::error_code make_error_code(error);

template <class T> concept has_error_code = requires(T t) { make_error_code(t); };

static_assert(has_error_code<error>);
static_assert(has_error_code<std::errc>);
static_assert(!has_error_code<int>);

std::error_code canceled() {
    return make_error_code(std::errc::operation_canceled);
}

}

int main() {}
