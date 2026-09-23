#pragma once
#include <cmath>

class Vector3F;
class Vector4F;

class VectorF
{
public:
	virtual float len() const;
	virtual float lenSqr() const = 0;
	virtual void normalize() = 0;
	virtual float at(unsigned int index) const = 0;
	virtual void set(unsigned int index, float value) = 0;
	virtual void print() const = 0;
	virtual bool isFinite() const = 0;
};

class Vector2F : public VectorF
{
public:
	float x;
	float y;

	constexpr Vector2F(float x, float y);
	explicit constexpr Vector2F(float v);
	explicit constexpr Vector2F(Vector3F v);
	constexpr Vector2F();

	float lenSqr() const override;
	void normalize() override;
	float at(unsigned int index) const override;
	void set(unsigned int index, float value) override;
	void print() const override;
	bool isFinite() const override;

	void override(Vector2F v);

	// negation
	Vector2F operator-();

	// vector addition
	Vector2F& operator+=(const Vector2F& rhs);
	Vector2F& operator-=(const Vector2F& rhs);
	friend Vector2F operator+(Vector2F lhs, const Vector2F& rhs);
	friend Vector2F operator-(Vector2F lhs, const Vector2F& rhs);

	// manipulation by float
	// addition
	Vector2F& operator+=(const float& rhs);
	friend Vector2F operator+(Vector2F lhs, const float& rhs);
	friend Vector2F operator+(float lhs, const Vector2F& rhs);
	// subtraction
	Vector2F& operator-=(const float& rhs);
	friend Vector2F operator-(Vector2F lhs, const float& rhs);
	friend Vector2F operator-(float lhs, const Vector2F& rhs);
	// multiplication
	Vector2F& operator*=(const float& rhs);
	friend Vector2F operator*(float lhs, const Vector2F& rhs);
	friend Vector2F operator*(Vector2F lhs, const float& rhs);
	// division
	Vector2F& operator/=(const float& rhs);
	friend Vector2F operator/(Vector2F lhs, const float& rhs);
	
	// dot product
	friend float operator*(Vector2F lhs, const Vector2F& rhs);

	// vector equality
	friend bool operator==(const Vector2F& lhs, const Vector2F& rhs);
	friend bool operator!=(const Vector2F& lhs, const Vector2F& rhs);
};

class Vector3F : public VectorF
{
public:
	float x;
	float y;
	float z;

	constexpr Vector3F(float x, float y, float z);
	explicit constexpr Vector3F(float v);
	explicit constexpr Vector3F(Vector2F v);
	explicit constexpr Vector3F(Vector4F v);
	constexpr Vector3F();

	float lenSqr() const override;
	void normalize() override;
	float at(unsigned int index) const override;
	void set(unsigned int index, float value) override;
	void print() const override;
	bool isFinite() const override;

	void override(Vector3F v);
	Vector3F crossProduct(Vector3F rhs);

	// negation
	Vector3F operator-();

	//vector addition
	Vector3F& operator+=(const Vector3F& rhs);
	Vector3F& operator-=(const Vector3F& rhs);
	friend Vector3F operator+(Vector3F lhs, const Vector3F& rhs);
	friend Vector3F operator-(Vector3F lhs, const Vector3F& rhs);

	// manipulation by float
	// addition
	Vector3F& operator+=(const float& rhs);
	friend Vector3F operator+(Vector3F lhs, const float& rhs);
	friend Vector3F operator+(float lhs, const Vector3F& rhs);
	// subtraction
	Vector3F& operator-=(const float& rhs);
	friend Vector3F operator-(Vector3F lhs, const float& rhs);
	friend Vector3F operator-(float lhs, const Vector3F& rhs);
	// multuplication
	Vector3F& operator*=(const float& rhs);
	friend Vector3F operator*(float lhs, const Vector3F& rhs);
	friend Vector3F operator*(Vector3F lhs, const float& rhs);
	// division
	Vector3F& operator/=(const float& rhs);
	friend Vector3F operator/(Vector3F lhs, const float& rhs);

	// dot product
	friend float operator*(Vector3F lhs, const Vector3F& rhs);

	// vector equality
	friend bool operator==(const Vector3F& lhs, const Vector3F& rhs);
	friend bool operator!=(const Vector3F& lhs, const Vector3F& rhs);
};

class Vector4F : public VectorF
{
public:
	float x;
	float y;
	float z;
	float t;

	constexpr Vector4F(float x, float y, float z, float t);
	explicit constexpr Vector4F(float v);
	explicit constexpr Vector4F(Vector3F v);
	constexpr Vector4F();

	float lenSqr() const override;
	void normalize() override;
	float at(unsigned int index) const override;
	void set(unsigned int index, float value) override;
	void print() const override;
	bool isFinite() const override;

	void override(Vector4F v);

	// negation
	Vector4F operator-();

	// vector addition
	Vector4F& operator+=(const Vector4F& rhs);
	Vector4F& operator-=(const Vector4F& rhs);
	friend Vector4F operator+(Vector4F lhs, const Vector4F& rhs);
	friend Vector4F operator-(Vector4F lhs, const Vector4F& rhs);

	// manipulation by float
	// addition
	Vector4F& operator+=(const float& rhs);
	friend Vector4F operator+(Vector4F lhs, const float& rhs);
	friend Vector4F operator+(float lhs, const Vector4F& rhs);
	// subtraction
	Vector4F& operator-=(const float& rhs);
	friend Vector4F operator-(Vector4F lhs, const float& rhs);
	friend Vector4F operator-(float lhs, const Vector4F& rhs);
	// multuplication
	Vector4F& operator*=(const float& rhs);
	friend Vector4F operator*(float lhs, const Vector4F& rhs);
	friend Vector4F operator*(Vector4F lhs, const float& rhs);
	// division
	Vector4F& operator/=(const float& rhs);
	friend Vector4F operator/(Vector4F lhs, const float& rhs);

	// dot product
	friend float operator*(Vector4F lhs, const Vector4F& rhs);

	// vector equality
	friend bool operator==(const Vector4F& lhs, const Vector4F& rhs);
	friend bool operator!=(const Vector4F& lhs, const Vector4F& rhs);
};

constexpr Vector2F::Vector2F(float x, float y) : x(x), y(y) {}
constexpr Vector2F::Vector2F(float v) : x(v), y(v) {}
constexpr Vector2F::Vector2F(Vector3F v) : x(v.x), y(v.y) {}
constexpr Vector2F::Vector2F() : x(0.0f), y(0.0f) {}

constexpr Vector3F::Vector3F(float x, float y, float z) : x(x), y(y), z(z) {}
constexpr Vector3F::Vector3F(float v) : x(v), y(v), z(v) {}
constexpr Vector3F::Vector3F(Vector2F v) : x(v.x), y(v.y), z(0.0f) {}
constexpr Vector3F::Vector3F(Vector4F v) : x(v.x), y(v.y), z(v.z) {}
constexpr Vector3F::Vector3F() : x(0.0f), y(0.0f), z(0.0f) {}

constexpr Vector4F::Vector4F(float x, float y, float z, float t) : x(x), y(y), z(z), t(t) {}
constexpr Vector4F::Vector4F(float v) : x(v), y(v), z(v), t(v) {}
constexpr Vector4F::Vector4F(Vector3F v) : x(v.x), y(v.y), z(v.z), t(1.0f) {}
constexpr Vector4F::Vector4F() : x(0.0f), y(0.0f), z(0.0f), t(0.0f) {}
