// MIT License, see LICENSE

template <void (*F)() noexcept> struct callback {};
template <void (*F)()> struct relaxed {};
template <auto F> concept accepts = requires { typename callback<F>; };

void safe() noexcept {}
void throwing() {}
void other(int) noexcept {}

static_assert(accepts<&safe>);
static_assert(!accepts<&throwing>);
static_assert(!accepts<&other>);
relaxed<&safe> converted;

template <auto (*F)(int)> struct deduced {};
int identity(int i) { return i; }
deduced<&identity> inferred;

int main() {}
