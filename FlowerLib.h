#pragma once
#include <string>
#include <vector>

#ifdef FLOWERLIB_EXPORTS
#define FLOWERLIB_API __declspec(dllexport)
#else
#define FLOWERLIB_API __declspec(dllimport)
#endif

// ======== Базовый класс ========

class FLOWERLIB_API FlowerBase
{
protected:
    std::string name;
    std::string color;
    double stemLength;
    double price;

public:
    FlowerBase(const std::string& name,
               const std::string& color,
               double stemLength);

    virtual ~FlowerBase() = default;

    std::string GetName() const;
    std::string GetColor() const;
    double GetStemLength() const;
    double GetPrice() const;
};

// ======== 2 уровень наследования ========

class FLOWERLIB_API FreshFlower : public FlowerBase
{
protected:
    int freshnessDays;

public:
    FreshFlower(const std::string& name,
                const std::string& color,
                double stemLength,
                double price,
                int freshnessDays);

    int GetFreshnessDays() const;
};

// ======== 3 уровень наследования ========

class FLOWERLIB_API Rose : public FreshFlower
{
private:
    bool hasThorns;

public:
    Rose(const std::string& color,
         double stemLength,
         double price,
         int freshnessDays,
         bool hasThorns);

    bool HasThorns() const;
};

class FLOWERLIB_API Tulip : public FreshFlower
{
private:
    double bulbSize;

public:
    Tulip(const std::string& color,
          double stemLength,
          double price,
          int freshnessDays,
          double bulbSize);

    double GetBulbSize() const;
};

class FLOWERLIB_API Chamomile : public FreshFlower
{
private:
    int petals;

public:
    Chamomile(const std::string& color,
              double stemLength,
              double price,
              int freshnessDays,
              int petals);

    int GetPetals() const;
};

// ======== Класс Букета ========

class FLOWERLIB_API Bouquet
{
private:
    std::vector<FlowerBase*> flowers;

public:
    Bouquet() = default;
    ~Bouquet();

    void AddFlower(FlowerBase* flower);
    void RemoveFlower(size_t index);
    const std::vector<FlowerBase*>& GetFlowers() const;

    double GetTotalPrice() const;
};
