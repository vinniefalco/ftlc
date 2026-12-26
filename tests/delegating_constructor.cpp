// MIT License, see LICENSE

struct base {
    void item();
};

struct item : base {
    item(int) {}
    template <class T> item(const T& t) : item(t.value()) {}
};

struct source {
    int value() const { return 0; }
};

int main() { item x(source{}); }
