# Lecture 02 — Object-Oriented Programming in C++

[Home](../README.md) | [Previous lecture](../Lecture-01-System-Design/README.md) | [All C++ examples](code/README.md) | [Practice](PRACTICE.md)

## 1. Evolution of Programming

| Approach | Meaning | Example |
|---|---|---|
| Machine language | Processor-specific binary instructions | Binary instruction encoding |
| Assembly language | Mnemonics for machine instructions | MOV, ADD |
| Procedural programming | Logic organized around procedures / functions | deposit(), withdraw() |
| Object-oriented programming | Software organized around objects combining state and behavior | BankAccount, Car |

ये programming approaches आज भी coexist करती हैं; OOP हर problem के लिए आवश्यक नहीं है।

## 2. Procedural programming vs OOP

Procedural approach में operations primarily functions के रूप में organize होते हैं। OOP में related state और behavior को objects में model कर सकते हैं।

उदाहरण में global balance को सीधे negative किया जा सकता है:

```cpp
int balance = 1000;
void deposit(int amount) {
    balance += amount;
}
// Outside the function, balance can also be changed directly.
```

[Run procedural example](code/01_procedural.cpp). यह deliberately poorly controlled example है, procedural programming का दोष नहीं। Validation procedural code में भी implement की जा सकती है।

## 3. What is OOP?

OOP एक programming paradigm है जिसमें software को objects की मदद से model करते हैं। एक object अपनी state (data) और behavior (operations) represent कर सकता है।

## 4. Class and Object

- **Class:** User-defined type या blueprint, जिसमें members define होते हैं।
- **Object:** उस class का instance।

```mermaid
flowchart LR
    C["Class: Car<br/>brand, color<br/>start(), stop()"] --> A["car1: Tata, Red"]
    C --> B["car2: BMW, Blue"]
```

```cpp
Car car1;
car1.brand = "Tata";
car1.start();
```

दो objects की non-static data-member values अलग-अलग हो सकती हैं। पूरा code: [Class and Object](code/02_class_object.cpp).

## 5. Four Pillars of OOP

| Pillar | Meaning | Example |
|---|---|---|
| Abstraction | Unnecessary details hide करके essential interface expose करना | ATM withdraw |
| Encapsulation | State और operations को bundle करके controlled access देना | Private bank balance |
| Inheritance | Meaningful IS-A specialization | Car is a Vehicle |
| Polymorphism | Common operation, different behavior | Animal sound |

## 6. Abstraction

ATM से पैसे निकालते समय हमें banking network की internal processing जानना जरूरी नहीं है। User केवल essential operation use करता है।

C++ में public interface और hidden implementation से abstraction बनाई जा सकती है। उदाहरण:

```cpp
class Car {
private:
    void checkBattery();
    void startEngine();
public:
    void start();
};
```

यह केवल interface sketch है; पूरा runnable example [03_abstraction.cpp](code/03_abstraction.cpp) में है।

Abstraction केवल abstract classes तक सीमित नहीं है।

## 7. Encapsulation

Data और उस पर काम करने वाले functions को एक unit में रखकर valid state maintain करने के लिए access control करें।

```mermaid
flowchart LR
    U[Caller] --> D["deposit(amount)"]
    U --> W["withdraw(amount)"]
    U --> G["getBalance()"]
    D --> B["private balance"]
    W --> B
    B --> G
```

BankAccount के उदाहरण में balance private है। Deposit amount positive होना चाहिए और withdrawal balance से अधिक नहीं होना चाहिए।

[BankAccount code](code/04_encapsulation.cpp)

### Access modifiers

| Access | Same class | Derived class | External caller |
|---|---|---|---|
| public | Yes | Yes | Yes |
| protected | Yes | Yes (subject to C++ access rules) | No |
| private | Yes | No direct access | No |

Table सामान्य member access के लिए है; friendship और inheritance access specifiers से अतिरिक्त rules लागू होते हैं। C++ class के members by default private होते हैं।

`account.balance = -50000;` को main में लिखने से इस example में compilation error आएगा। इसे runnable file में जानबूझकर नहीं जोड़ा गया है।

### Abstraction vs Encapsulation

Abstraction बताती है user को **क्या** interface दिखेगा; encapsulation state और implementation को organize करके access **कैसे** control होगा, इसमें मदद करती है।

## 8. Inheritance

Existing class की public/protected functionality reuse या specialize करने के लिए derived class बनाई जा सकती है।

```cpp
class Vehicle { /* shared behavior */ };
class Car : public Vehicle { /* car-specific behavior */ };
```

Car IS-A Vehicle. Inheritance केवल code reuse के लिए न choose करें; subtype को base type की expectations satisfy करनी चाहिए।

[Vehicle, Car, Bike code](code/05_inheritance.cpp)

### Types of inheritance

```text
Single:       A -> B
Multilevel:   A -> B -> C
Multiple:     A + B -> C
Hierarchical: A -> B, A -> C
Hybrid:       A -> B,C -> D
```

Arrow here means parent-to-child, not formal UML notation. Multiple inheritance की diamond situation में repeated base subobjects हो सकते हैं; virtual inheritance एक shared base subobject देने में मदद करती है। [Runnable illustrations](code/06_inheritance_types.cpp).

## 9. IS-A vs HAS-A / Composition

- IS-A: Car is a Vehicle (inheritance).
- HAS-A: Car has an Engine (composition in the example).

```cpp
class Car {
private:
    Engine engine;
public:
    void start() {
        engine.start();
    }
};
```

इस example में Engine एक value member है और Car के साथ उसकी lifetime जुड़ी है। हर HAS-A relation necessarily composition नहीं होता; ownership/lifetime decide करती है।

[Composition code](code/07_composition.cpp)

## 10. Compile-time polymorphism

एक नाम के अलग parameter signatures से compiler सही function चुनता है (function overloading).

```cpp
int add(int a, int b);
int add(int a, int b, int c);
double add(double a, double b);
```

केवल return type बदलकर overload नहीं कर सकते। Operator overloading और templates भी compile-time polymorphism के examples हो सकते हैं।

[Calculator code](code/08_overloading.cpp)

## 11. Runtime polymorphism

C++ में base class pointer/reference से virtual method call करने पर actual object के अनुसार implementation चुना जाता है।

```cpp
Animal* animal = &dog;
animal->sound(); // Dog implementation if sound() is virtual
```

| Without virtual | With virtual |
|---|---|
| Base pointer selects non-virtual base method | Dynamic dispatch selects derived override |
| Animal sound | Dog barks |

Compare: [Without virtual](code/09_without_virtual.cpp) and [Runtime polymorphism](code/10_runtime_polymorphism.cpp).

`override` compiler से verify करवाता है कि derived method वास्तव में base virtual method override करता है। Polymorphic base class के through deletion support करने के लिए virtual destructor useful है।

### Overloading vs Overriding

| Overloading | Overriding |
|---|---|
| Same name, different parameter lists | Derived implementation of base virtual method |
| Resolved by overload resolution at compile time | Virtual calls through base pointer/reference are dynamically dispatched |
| Inheritance required नहीं | Inheritance required |

## 12. Abstract class and pure virtual function

```cpp
class Shape {
public:
    virtual double area() = 0;
    virtual ~Shape() = default;
};
```

A class with a pure virtual function whose final overrider remains pure is abstract. उसका direct object नहीं बना सकते। Concrete derived class required method implement करती है। Abstract class में normal methods, constructors और state भी हो सकते हैं।

Constructor object initialization के लिए use होता है; Rectangle example में member initializer list देखिए।

[Shape and Rectangle](code/11_abstract_class.cpp)

## 13. Mini project — Payment System Design

**Goal:** Checkout को हर payment type की internal details जाने बिना common payment operation call करना है।

```mermaid
flowchart TD
    CH[Checkout] --> P["Payment: virtual bool pay(int amount) = 0"]
    U[UPIPayment] -->|implements| P
    CC[CreditCardPayment] -->|implements| P
    W["WalletPayment: private balance"] -->|implements| P
```

| Class | Responsibility |
|---|---|
| Payment | Common abstract payment contract |
| UPIPayment | Simulated positive-amount UPI payment |
| CreditCardPayment | Simulated positive-amount card payment |
| WalletPayment | Check funds, deduct valid amounts, expose remaining balance |
| Checkout | Validate input, delegate payment, show result |

### How all four pillars work together

1. **Abstraction:** Checkout calls pay() through Payment interface.
2. **Encapsulation:** Wallet balance is private.
3. **Inheritance:** Concrete payment classes derive from Payment.
4. **Polymorphism:** Payment reference dynamically calls the selected payment method.

[Complete payment system code](code/12_payment_system.cpp)

Recorded-code version (as shared by the instructor) uses an initial wallet balance of Rs. 10,000:

| Operation | Result | Wallet balance |
|---|---|---:|
| UPI 500 | Success | 10000 |
| Credit card 1000 | Success | 10000 |
| Wallet 800 | Success | 9200 |
| Wallet 5000 | Success | 4200 |

The animation / original lesson-plan version uses Rs. 2,000 instead. If you change the initialization to 2000, the first wallet payment leaves 1200, the second fails, and the final balance remains 1200. To demonstrate failure while keeping 10000, try a wallet payment larger than its remaining balance.

This program is an educational simulation, not real payment processing. No money is transferred. A real system requires secure provider integrations, transaction handling and many additional safeguards.

## 14. Quick revision

- Class = type / blueprint; object = instance.
- Abstraction = essential interface.
- Encapsulation = related state and behavior with controlled access.
- Inheritance = meaningful specialization.
- Polymorphism = common operation with different implementations.
- Composition = building objects from other objects; ownership matters.
- Abstract classes cannot be directly instantiated.

**Next:** [Practice and interview questions](PRACTICE.md). Lecture 03 will cover UML.
