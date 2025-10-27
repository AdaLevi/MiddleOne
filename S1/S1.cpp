
#include <iostream>
#include <cmath>

class Vector
{
public:
    Vector()
    {
        x = 0;
        y = 0;
        z = 0;
    }

    Vector(float x, float y, float z)
    {
        this->x = x;
        this->y = y;
        this->z = z;
    }

    operator float()
    {
        return sqrt(x * x + y * y + z * z);
    }

    friend Vector operator+(const Vector& a, const Vector b);

    friend Vector operator*(const Vector& a, const Vector b); // умножение

    friend Vector operator*(const Vector& a, float x); // умножение вектора на число

    friend Vector operator-(const Vector& a, const Vector b); //разность

    friend std::ostream& operator<<(std::ostream& out, const Vector& v);

    friend std::istream& operator>>(std::istream& in, Vector& v); //оператор ввода

    friend bool operator>(const Vector& a, const Vector& b);

    float operator[](int index)
    {
        switch (index)
        {
        case 0:
            return x;
            break;
        case 1:
            return y;
            break;
        case 2:
            return z;
            break;
        default:
            std::cout << "index error";
            return 0;
            break;
        }
    }

private:
    float x;
    float y;
    float z;
};

bool operator>(const Vector& a, const Vector& b)
{
    return false;
}

Vector operator+(const Vector& a, const Vector b)
{
    return  Vector(a.x + b.x, a.y + b.y, a.z + b.z);
}

Vector operator*(const Vector& a, const Vector b)
{
    return Vector(a.x * b.x, a.y * b.y, a.z * b.z);
}

Vector operator*(const Vector& a, float x)
{
    return Vector(a.x * x, a.y * x, a.z * x);
}

Vector operator-(const Vector& a, const Vector b)
{
    return  Vector(a.x - b.x, a.y - b.y, a.z - b.z);
}

std::ostream& operator<<(std::ostream& out, const Vector& v)
{
    out << ' ' << v.x << ' ' << v.y << ' ' << v.z;
    return out;
}

std::istream& operator>>(std::istream& in, Vector& v)
{
    in >> v.x  >> v.y  >> v.z;
    return in;
}

int main()
{
    Vector v1(0, 1, 2);
    Vector v2(3, 4, 5);
    Vector v3;
    float x = 5;
    v3 = v1 + v2;
    std::cout << v3 << '\n';
    std::cout << "v3 length " << float(v3) <<',';
    std::cout << "v3 length " << static_cast<float>(v3) <<'\n';
    std::cout << v1 + v2 << '\n';
    std::cout << v1 * v2 << '\n';
    std::cout << v1 * x << '\n';
    std::cout << v1 - v2 << '\n';
    std::cin >> v1;

    //std::cout << v2[1];
}

