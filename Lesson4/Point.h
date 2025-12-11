#pragma once
#include <string>
// ÚÂÙÚÂÎË

class Point
{
public:
    int x, y;
};

class Student
{
public:
    std::string name;
    int age;
};

class Rectangle
{
public:
    double width, height;
};

class Book
{
public:
    std::string title, author;
    int year;
};

class Circle
{
private:
    double radius;
};

class Car
{
public:
    std::string brand, model;
    int year;
};

class BankAccount
{
private:
    double balance;
};

class Time
{
public:
    int hours, minutes, seconds;
};

class Complex
{
public:
    double real, imag;
};

class Person
{
public:
    std::string firstName, lastName;
    int age;
};

class Product
{
public:
    std::string name;
    double price;
    int quantity;
};

class Date
{
public:
    int day, month, year;
};

class Vector2D
{
public:
    float x, y;
};

class Employee
{
public:
    std::string name, position;
    double salary;
};

class Temperature
{
private:
    double celsius;
};

class Matrix
{
public:
    int rows, cols;
    double* data;
};

class String
{
private:
    char* str;
};

class Fraction
{
public:
    int numerator, denominator;
};

class Triangle
{
public:
    double a, b, c;
};

class Queue
{
public:
    int* elements;
};

class Stack
{
public:
    int* data;
};

class LinkedList
{
public:
    void* head;
};

class Counter
{
private:
    int count;
};

class Angle
{
public:
    double degrees;
};

class Distance
{
public:
    int meters, centimeters;
};

class Color
{
public:
    int red, green, blue;
};

class PhoneNumber
{
private:
    std::string number;
};

class Address
{
public:
    std::string street, city;
    int zipCode;
};

class Box
{
public:
    double length, width, height;
};

class Cylinder
{
public:
    double radius, height;
};

class Sphere
{
private:
    double radius;
};

class Array
{
public:
    int* data;
    int size;
};

class Polynomial
{
public:
    double* coeffs;
};

class Rational
{
public:
    int num, den;
};

class Vector3D
{
public:
    double x, y, z;
};

class Money
{
public:
    int rubles, kopecks;
};

class Grade
{
public:
    std::string subject;
    int score;
};

class Coordinate
{
public:
    double latitude, longitude;
};

class Size
{
public:
    int width, height;
};

class Range
{
public:
    int min, max;
};

class Interval
{
public:
    int start, end;
};

template<typename T, typename U>
class Pair
{
public:
    T first;
    U second;
};

class Triple
{
public:
    int a, b, c;
};

class Square
{
private:
    double side;
};

class Cube
{
private:
    double edge;
};

class Account
{
public:
    int id;
    double balance;
};

class Course
{
public:
    std::string name;
    int credits;
};

class Item
{
public:
    int id;
    std::string name;
    double price;
};

class Node
{
public:
    int value;
    Node* next;
};

class TreeNode
{
public:
    int value;
    TreeNode* left;
    TreeNode* right;
};


//  ¿“≈√Œ–»ﬂ 2:  ŒÕ—“–” “Œ–€ » ƒ≈—“–” “Œ–€

class Point2
{
public:
    int x, y;
    Point2() = default;
};

class Rectangle2
{
public:
    double w, h;
    Rectangle2(double w, double h) : w(w), h(h) {}
};

class String2
{
private:
    char* str;
public:
    String2(const String2& other) : str(other.str) {}
};

class Array2
{
public:
    int* a;
    ~Array2() {}
};

class Time2
{
public:
    int h, m, s;
    Time2() : h(0), m(0), s(0) {}
    Time2(int h) : h(h), m(0), s(0) {}
    Time2(int h, int m, int s) : h(h), m(m), s(s) {}
};


class Complex2
{
public:
    double r, i;
    Complex2(double r, double i) : r(r), i(i) {}
};

class Date2
{
public:
    int d, m, y;
    Date2(int d = 1, int m = 1, int y = 2000) : d(d), m(m), y(y) {}
};

class BankAccount2
{
public:
    double b;
    BankAccount2() : BankAccount2(0) {}
    BankAccount2(double b) : b(b) {}
};

class Student2
{
public:
    ~Student2() {}
};

class Vector
{
public:
    int* data;
    Vector(Vector&& other) noexcept : data(other.data) {}
};

class Temperature2
{
public:
    double c;
    explicit Temperature2(double c) : c(c) {}
};

class Fraction2
{
public:
    int n, d;
    Fraction2(int n) : n(n), d(1) {}
};

class Singleton
{
private:
    Singleton() {}
};

class Triangle2
{
public:
    double a, b, c;
    Triangle2(double a, double b, double c) : a(a), b(b), c(c) {}
};

class Shape
{
public:
    virtual ~Shape() {}
};

class DefaultCtor
{
public:
    DefaultCtor() = default;
};

class NoCopy
{
public:
    NoCopy(const NoCopy&) = delete;
};

class Money2
{
public:
    int r, k;
    Money2() : r(0), k(0) {}
    Money2(int r) : r(r), k(0) {}
    Money2(int r, int k) : r(r), k(k) {}
};

class Matrix2
{
public:
    int** m;
    Matrix2(int r, int c) : m(new int* [r]) {}
};

class PhoneNumber2
{
public:
    std::string n;
    PhoneNumber2(std::string n) : n(n) {}
};

class ComplexDestructor
{
public:
    int* p;
    ~ComplexDestructor() {}
};

class Circle2
{
public:
    double r;
    Circle2(double r) : r(r) {}
};

class Color2
{
public:
    int r, g, b;
    Color2() : r(0), g(0), b(0) {}
    Color2(int r) : r(r), g(0), b(0) {}
    Color2(int r, int g, int b) : r(r), g(g), b(b) {}
};

class LinkedList2
{
public:
    int* p;
    LinkedList2() : p(new int) {}
};

class Polynomial2
{
public:
    int* c;
    Polynomial2() : c(new int[1] {0}) {}
};

class Array3
{
public:
    int* d;
    Array3(const int* arr) : d((int*)arr) {}
};

class Date3
{
public:
    Date3(const char* s) {}
};

class Rational2
{
public:
    int n, d;
    Rational2(int n, int d) : n(n), d(d) {}
};

class AutoCast
{
public:
    AutoCast(double x) {}
};

class ObjectCounter
{
public:
    ~ObjectCounter() {}
};

class ExplicitCtor
{
public:
    explicit ExplicitCtor(int x) {}
};

class StaticInit
{
public:
    static int x;
    StaticInit() {}
};

class FileLoader
{
public:
    FileLoader(const char* filename) {}
};

class MoveNoexcept
{
public:
    MoveNoexcept(MoveNoexcept&& other) noexcept {}
};

class PointConstexpr
{
public:
    int x;
    constexpr PointConstexpr(int x) : x(x) {}
};

class DynData
{
public:
    int* p;
    DynData() : p(new int) {}
};

class PartialCopy
{
public:
    int a, b;

    PartialCopy(const PartialCopy& other) : a(other.a), b(0) {}
};


class CtorCin
{
public:
    int x;

    CtorCin() : x(0) {}
};

class LifeLog
{
public:
    ~LifeLog() {}
};

class StringSized
{
public:
    char* s;

    StringSized(int size) : s(0) {}
};


class ConstInit
{
public:
    const int x;
    ConstInit(int x) : x(x) {}
};

class ThrowingCtor
{
public:
    ThrowingCtor(int x) {}
};

class RefField
{
public:
    int& r;
    RefField(int& ref) : r(ref) {}
};

class SmartPtr
{
public:
    int* p;
    SmartPtr() : p(new int) {}
};

class Base {};
class Derived : public Base
{
public:
    Derived() : Base() {}
};

class Aggregate
{
public:
    int a, b;
    Aggregate(int a, int b) : a(a), b(b) {}
};

class DeepCopy
{
public:
    int* p;
    DeepCopy(const DeepCopy& other) : p(new int(*other.p)) {}
};

class FileHandle
{
public:
    int fd;
    ~FileHandle() {}
};

class PlacementNew
{
public:
    PlacementNew(void* p) {}
};

class CreatedCounter
{
public:
    static int count;
    CreatedCounter() { count++; }
};
