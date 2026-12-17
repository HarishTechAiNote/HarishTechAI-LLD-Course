# Lecture 02 — Practice, Interview Questions & Homework

[Notes](README.md) | [C++ examples](code/README.md) | [Home](../README.md)

## Quick questions

Try answering before opening the answers below.

1. What is the difference between a class and an object?
2. Name the four pillars of OOP.
3. Abstraction and encapsulation में क्या अंतर है?
4. Can main() directly access the private balance in BankAccount?
5. Difference between overloading and overriding?
6. Can we overload only by changing the return type?
7. How does C++ achieve runtime polymorphism?
8. Explain IS-A vs HAS-A using Car and Engine.
9. Can we instantiate an abstract class directly?
10. Where are all four pillars used in Payment System?
11. Why use override and a virtual destructor?
12. If the wallet starts at 10000, what happens after paying 800 and 5000?

<details>
<summary>Show answers</summary>

1. Class is a type/blueprint; an object is its instance.
2. Abstraction, encapsulation, inheritance, polymorphism.
3. Abstraction hides unnecessary complexity; encapsulation bundles related state and operations and controls access.
4. No, not through ordinary external member access.
5. Overloading chooses a function from different parameter lists; overriding supplies a derived implementation of a virtual method.
6. No.
7. Virtual functions called through base class references or pointers.
8. Car IS-A Vehicle; Car HAS-A Engine.
9. No.
10. Payment abstract contract, private Wallet balance, derived payment classes and dynamic dispatch of pay().
11. override checks the override relationship; a virtual destructor permits safe polymorphic deletion through the base.
12. Both succeed, leaving 4200.

</details>

## Coding exercises

- **Beginner:** Create a Student class with name, roll number and display().
- **Beginner:** Add more Car objects and show independent state.
- **Intermediate:** Add a transfer operation to BankAccount; reject invalid amounts and insufficient funds.
- **Intermediate:** Create a Circle derived from Shape and implement area().
- **Intermediate:** Extend Calculator with another overload, then test overload selection.
- **Intermediate:** Add a new payment method to the payment project without changing Checkout.

## Edge-case practice

| Scenario | Expected behavior |
|---|---|
| Deposit -100 | Reject |
| Withdrawal greater than balance | Reject; balance unchanged |
| Wallet pay 0 | Reject |
| Wallet pay negative amount | Reject |
| Wallet pay exact remaining balance | Accept; balance becomes zero |
| Wallet pay greater than remaining balance | Reject |
| Call Dog sound through Animal reference with virtual | Dog barks |

## Lecture homework — Notification System

Design a small program with Email, SMS and Push Notification.

Requirements:
1. One abstract Notification class with a virtual send() method.
2. Three concrete derived classes implementing send().
3. A caller that works through Notification reference instead of depending on the concrete class.
4. Keep message data private and validate empty messages.
5. Show successful output for all three types and a failure case.

```text
Notification (abstract)
    |-- EmailNotification
    |-- SMSNotification
    |-- PushNotification
```

Use the Payment System as a reference, but write your own code. Draw a rough design before implementing it.

Bonus: Add WhatsAppNotification without modifying the caller.
