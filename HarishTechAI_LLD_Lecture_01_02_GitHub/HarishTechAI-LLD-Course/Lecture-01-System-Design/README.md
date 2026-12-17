# Lecture 01 — Introduction to System Design

[Home](../README.md) | [Watch lecture](https://youtu.be/QlH_0g0DCS4) | [Next: OOPs](../Lecture-02-OOPs-in-CPP/README.md)

## 1. What is System Design?

System Design का मतलब है requirements के अनुसार किसी software system की structure, components, data flow और interactions को plan करना।

उदाहरण: एक food delivery application में Customer, Restaurant, Delivery Partner, Order और Payment जैसी responsibilities होती हैं। Coding शुरू करने से पहले हमें तय करना है कि कौन-सा component कौन-सा काम करेगा और वे आपस में कैसे communicate करेंगे।

## 2. Why is design important?

बिना planning के छोटा program भी धीरे-धीरे ऐसा बन सकता है जिसमें बदलाव करना मुश्किल हो। अच्छी design से system को समझना, test करना, debug करना और नए features जोड़ना आसान होता है। Design सभी bugs को नहीं रोकती, लेकिन उनके risk और impact को कम करने में मदद करती है।

## 3. High Level Design (HLD)

HLD पूरे system की architecture पर focus करता है: major services, databases, communication, deployment और scalability।

यह एक illustrative architecture है, production requirement नहीं:

```mermaid
flowchart LR
    U[Users] --> L[Load Balancer]
    L --> A[App Server 1]
    L --> B[App Server 2]
    A --> D[(Database)]
    B --> D
    A --> C[(Cache)]
    B --> C
```

- **Load balancer:** Requests को available servers में distribute कर सकता है।
- **Application server:** Business logic execute करता है।
- **Database:** Persistent data store करता है।
- **Cache:** Frequently requested data को fast access के लिए रख सकता है।

हर system में ये सभी components अनिवार्य नहीं हैं।

## 4. Low Level Design (LLD)

LLD किसी component के अंदर की classes, objects, methods, responsibilities, interfaces और relationships पर focus करता है।

एक Order component का conceptual breakdown:

```mermaid
flowchart TD
    O[Order] --> I[OrderItem]
    O --> P[Payment]
    O --> N[Notification]
```

उदाहरण: Order में items और total amount कैसे represent होंगे? Payment failure होने पर क्या होगा? कौन-सी class total calculate करेगी? LLD ऐसे questions का जवाब design के रूप में देता है।

## 5. HLD vs LLD

| Point | HLD | LLD |
|---|---|---|
| Focus | Whole system | Internal component design |
| Building blocks | Services, servers, database | Classes, objects, methods |
| Main question | Components कैसे communicate करेंगे? | Component internally कैसे implement होगा? |
| Example | Payment service और order service का interaction | Payment interface और concrete payment classes |
| Outcome | Architecture / data flow | Implementable class and interface design |

दोनों complementary हैं; एक दूसरे का replacement नहीं है।

## 6. Key software design objectives

| Objective | Meaning | Example |
|---|---|---|
| Scalability | बढ़ते requests/workload को handle करने की capability | आवश्यकता पड़ने पर app servers बढ़ाना |
| Maintainability | Existing code को आसानी से understand, fix और modify करना | Payment bug को संबंधित module में locate करना |
| Reusability | Common functionality को अलग contexts में reuse करना | Shared notification component |
| Extensibility | Existing code में अनावश्यक changes के बिना नए features जोड़ना | नया payment option add करना |
| Reliability | Expected behavior को consistently provide करना | Failed order को paid न दिखाना |

Scalability और maintainability अलग goals हैं। अधिक servers जोड़ने से messy code अपने-आप maintainable नहीं बनता।

## 7. Practical design workflow

1. Functional requirements: user क्या कर पाएगा?
2. Non-functional requirements: performance, reliability, privacy आदि।
3. Identify major responsibilities and components.
4. Define interfaces, data and error handling.
5. Review trade-offs, implement and test.
6. Feedback के साथ design improve करें।

## 8. Quick revision / interview questions

1. **System Design क्या है?** Requirements के अनुसार software structure और interactions की planning।
2. **HLD और LLD का difference?** HLD architecture; LLD internal components और classes का detailed design।
3. **Scalability क्या है?** बढ़ते workload को handle करने की क्षमता।
4. **Maintainability क्या है?** Code को understand, debug और change करना आसान होना।
5. **Reusability क्या है?** एक component को अलग contexts में दोबारा use कर पाना।

## Practice

- Library Management System के लिए पाँच functional requirements लिखें।
- एक online store के HLD में 4–5 components identify करें।
- Order और Payment के लिए possible responsibilities अलग-अलग लिखें।
- समझाएँ कि common Notification module reuse और maintainability को कैसे improve कर सकता है।

**Next lecture:** Classes, Objects और OOP के four pillars.
