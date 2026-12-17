#include <iostream>
using namespace std;

// Each namespace illustrates a separate type of inheritance.
namespace single {
    class A {};
    class B : public A {};
}
namespace multilevel {
    class A {};
    class B : public A {};
    class C : public B {};
}
namespace multiple {
    class A {};
    class B {};
    class C : public A, public B {};
}
namespace hierarchical {
    class A {};
    class B : public A {};
    class C : public A {};
}
namespace hybrid {
    // Virtual inheritance shares one A subobject in the diamond.
    class A {};
    class B : virtual public A {};
    class C : virtual public A {};
    class D : public B, public C {};
}

int main() {
    single::B b;
    multilevel::C c;
    multiple::C m;
    hierarchical::B h;
    hybrid::D d;
    (void)b; (void)c; (void)m; (void)h; (void)d;
    cout << "Five inheritance examples compiled successfully." << endl;
}
