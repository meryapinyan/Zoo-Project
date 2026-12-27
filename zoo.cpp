#include <iostream>
#include <string>

enum class Kind {
    Animal, 
    Mammal, 
    Bird, 
    Reptile,
    Lion, 
    Tiger, 
    Elephant, 
    Eagle, 
    Parrot, 
    Snake, 
    Crocodile
};

class Animal {
protected:
    std::string name;
    int age;
    int health;   
    int hunger;   
    Kind _kind;
    int id;

public:
    Animal(std::string name, int age, int id, Kind kind = Kind::Animal) : name(name), age(age), health(100), hunger(0), _kind(kind), id(id) {
        std::cout << "Animal ctor: " << name << std::endl;
    }

    virtual void PrintInfo() const {
        std::cout << "ID :" << id << std::endl;
        std::cout << "Name :" << name << std::endl;            
        std::cout << "Age :" << age << std::endl;
        std::cout << "Health :" <<health <<std::endl;
        std::cout << "Hunger :" <<hunger << std::endl;
    }

    void Feed() {
        hunger -= 20;
        health += 10;

        if (hunger < 0) {
            hunger = 0;
        }

        if (health > 100) {
            health = 100;
        }
    }

    Kind KindOf() const {
        return _kind;
    }

    int Id() const {
        return id;
    }

    virtual ~Animal() = default;

};

class Mammal : public Animal {
protected:
    bool warmBlooded;

public:
    Mammal(std::string name, int age, int id, Kind kind) : Animal(name, age, id, kind), warmBlooded(true) {}

    void MakeSound() const {
        std::cout << name << " makes a mammal sound." << std::endl;
    }
};

class Bird : public Animal {
protected:
    double wingSpan;

public:
    Bird(std::string name, int age, int id, double wingSpan, Kind kind) : Animal(name, age, id, kind), wingSpan(wingSpan) {}

    void Fly() const {
        std::cout << name << " is flying." << std::endl;
    }
};

class Reptile : public Animal {
protected:
    bool coldBlooded;

public:
    Reptile(std::string name, int age, int id, Kind kind) : Animal(name, age, id, kind), coldBlooded(true) {}

    void Sunbathe() const {
        std::cout << name << " is sunbathing." << std::endl;
    }
};

class Lion : public Mammal {
private:
    int roarPower;

public:
    Lion(std::string name, int age, int id, int roarPower) : Mammal(name, age, id, Kind::Lion) {
        if (roarPower < 1)
            roarPower = 1;

        if (roarPower > 10)
            roarPower = 10;

        this->roarPower = roarPower;
    }

    void Roar() const {
        std::cout << name << " roars! Power: "
                  << roarPower << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Lion | Roar power: "
                  << roarPower << std::endl;
    }
};


class Tiger : public Mammal {
private:
    double jumpHeight;

public:
    Tiger(std::string name, int age, int id, double jumpHeight) : Mammal(name, age, id, Kind::Tiger), jumpHeight(jumpHeight) {}

    void Jump() const {
        std::cout << name << " jumps "
                  << jumpHeight << " meters." << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Tiger | Jump height: "
                  << jumpHeight << std::endl;
    }
};

class Elephant : public Mammal {
private:
    double trunkLength;

public:
    Elephant(std::string name, int age, int id, double trunkLength) : Mammal(name, age, id, Kind::Elephant), trunkLength(trunkLength) {}

    void UseTrunk() const {
        std::cout << name << " uses its trunk. Length: " << trunkLength << " meters." << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Elephant | Trunk length: " << trunkLength << std::endl;
    }
};

class Eagle : public Bird {
private:
    int visionRange;

public:
    Eagle(std::string name, int age, int id, double wingSpan, int visionRange) : Bird(name, age, id, wingSpan, Kind::Eagle), visionRange(visionRange) {}

    void Soar() const {
        std::cout << name << " is soaring. Vision range: " << visionRange << " meters." << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Eagle | Wing span: " << wingSpan << " | Vision range: " << visionRange << std::endl;
    }
};

class Parrot : public Bird {
private:
    std::vector<std::string> vocabulary;

public:
    Parrot(std::string name, int age, int id, double wingSpan, std::vector<std::string> vocabulary) : Bird(name, age, id, wingSpan, Kind::Parrot), vocabulary(vocabulary) {}

    void Speak() const {
        std::cout << name << " says: ";

        for (const std::string& word : vocabulary) {
            std::cout << word << " ";
        }

        std::cout << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Parrot | Wing span: " << wingSpan << std::endl;
        std::cout << "Vocabulary: ";

        for (const std::string& word : vocabulary) {
            std::cout << word << " ";
        }

        std::cout << std::endl;
    }
};

class Snake : public Reptile {
private:
    bool poisonous;

public:
    Snake(std::string name, int age, int id, bool poisonous) : Reptile(name, age, id, Kind::Snake), poisonous(poisonous) {}

    void Hiss() const {
        std::cout << name << " hisses." << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Snake | Poisonous: " << (poisonous ? "Yes" : "No") << std::endl;
    }
};


class Crocodile : public Reptile {
private:
    int biteForce;

public:
    Crocodile(std::string name, int age, int id, int biteForce) : Reptile(name, age, id, Kind::Crocodile) {
        if (biteForce < 1)
        biteForce = 1;

        if (biteForce > 10)
            biteForce = 10;

        this->biteForce = biteForce;
    }

    void Snap() const {
        std::cout << name << " snaps! Bite force: " << biteForce << std::endl;
    }

    void PrintInfo() const override {
        Animal::PrintInfo();
        std::cout << "Type: Crocodile | Bite force: " << biteForce << std::endl;
    }
};

int main() {
    std::vector<Animal*> animals;

    animals.push_back(new Lion("Simba", 5, 1, 9));
    animals.push_back(new Tiger("Tony", 4, 2, 3.5));
    animals.push_back(new Elephant("Dumbo", 10, 3, 2.1));
    animals.push_back(new Eagle("Aquila", 3, 4, 2.5, 500));

    animals.push_back(new Parrot(
        "Polly", 2, 5, 0.5, {"Hello", "Hi", "Goodbye"}
    ));

    animals.push_back(new Snake("Sly", 6, 6, true));
    animals.push_back(new Crocodile("Rocky", 8, 7, 10));

    std::cout << "\nALL ANIMALS\n";

    for (Animal* animal : animals) {
        animal->PrintInfo();

        switch (animal->KindOf()) {
            case Kind::Lion:
                static_cast<Lion*>(animal)->Roar();
                break;

            case Kind::Tiger:
                static_cast<Tiger*>(animal)->Jump();
                break;

            case Kind::Elephant:
                static_cast<Elephant*>(animal)->UseTrunk();
                break;

            case Kind::Eagle:
                static_cast<Eagle*>(animal)->Soar();
                break;

            case Kind::Parrot:
                static_cast<Parrot*>(animal)->Speak();
                break;

            case Kind::Snake:
                static_cast<Snake*>(animal)->Hiss();
                break;

            case Kind::Crocodile:
                static_cast<Crocodile*>(animal)->Snap();
                break;

            default:
                break;
        }

        std::cout << std::endl;
    }

    std::cout << "FEEDING ANIMALS\n";

    for (Animal* animal : animals) {
        animal->Feed();
        animal->PrintInfo();
        std::cout << std::endl;
    }

    for (Animal* animal : animals) {
        delete animal;
    }

    animals.clear();

    return 0;
}