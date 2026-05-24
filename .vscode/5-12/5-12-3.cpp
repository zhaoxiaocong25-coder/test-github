#include <iostream>
#include <cmath>

class Polynomial {
private:
    int degree;
    double* coeff;

    void trim() {
        while (degree > 0 && std::fabs(coeff[degree]) < 1e-9) {
            degree--;
        }
    }

public:
    
    Polynomial(int d = 0) : degree(d) {
        coeff = new double[degree + 1]();
    }

 
    Polynomial(const int* str, int len) {
        degree = len - 1;
        while (degree > 0 && str[degree] == 0) degree--;
        coeff = new double[degree + 1];
        for (int i = 0; i <= degree; ++i) {
            coeff[i] = str[i];
        }
    }

   
    Polynomial(const Polynomial& other) : degree(other.degree) {
        coeff = new double[degree + 1];
        for (int i = 0; i <= degree; ++i) {
            coeff[i] = other.coeff[i];
        }
    }

   
    Polynomial& operator=(const Polynomial& other) {
        if (this == &other) return *this;
        delete[] coeff;
        degree = other.degree;
        coeff = new double[degree + 1];
        for (int i = 0; i <= degree; ++i) {
            coeff[i] = other.coeff[i];
        }
        return *this;
    }

    
    ~Polynomial() {
        delete[] coeff;
    }
 
    Polynomial operator+(const Polynomial& other) const {
        int maxDeg = std::max(degree, other.degree);
        Polynomial res(maxDeg);
        for (int i = 0; i <= maxDeg; ++i) {
            double c1 = (i <= degree) ? coeff[i] : 0.0;
            double c2 = (i <= other.degree) ? other.coeff[i] : 0.0;
            res.coeff[i] = c1 + c2;
        }
        res.trim();
        return res;
    }

   
    Polynomial operator-(const Polynomial& other) const {
        int maxDeg = std::max(degree, other.degree);
        Polynomial res(maxDeg);
        for (int i = 0; i <= maxDeg; ++i) {
            double c1 = (i <= degree) ? coeff[i] : 0.0;
            double c2 = (i <= other.degree) ? other.coeff[i] : 0.0;
            res.coeff[i] = c1 - c2;
        }
        res.trim();
        return res;
    }

 
    Polynomial operator*(const Polynomial& other) const {
        int newDeg = degree + other.degree;
        Polynomial res(newDeg);
        for (int i = 0; i <= degree; ++i) {
            for (int j = 0; j <= other.degree; ++j) {
                res.coeff[i + j] += coeff[i] * other.coeff[j];
            }
        }
        res.trim();
        return res;
    }

 
    double operator()(double x) const {
        double result = 0.0;
        for (int i = degree; i >= 0; --i) {
            result = result * x + coeff[i];
        }
        return result;
    }

  
    Polynomial operator~() const {
        if (degree == 0) return Polynomial(0);
        Polynomial res(degree - 1);
        for (int i = 1; i <= degree; ++i) {
            res.coeff[i - 1] = coeff[i] * i;
        }
        return res;
    }

  
    friend std::ostream& operator<<(std::ostream& out, const Polynomial& p) {
        if (p.degree == 0 && std::fabs(p.coeff[0]) < 1e-9) {
            out << "0";
            return out;
        }

        bool first = true;
        for (int i = p.degree; i >= 0; --i) {
            double c = p.coeff[i];
            if (std::fabs(c) < 1e-9) continue;

            if (!first) {
                out << (c > 0 ? " + " : " - ");
            } else {
                if (c < 0) out << "-";
                first = false;
            }

            double absC = std::fabs(c);
            if (i == 0) {
                out << absC;
            } else if (i == 1) {
                if (std::fabs(absC - 1.0) < 1e-9) out << "x";
                else out << absC << "x";
            } else {
                if (std::fabs(absC - 1.0) < 1e-9) out << "x^" << i;
                else out << absC << "x^" << i;
            }
        }
        return out;
    }
};


int main() {
    int arr[] = {7, -5, 2, 3};
    int brr[] = {3, 1, -2, 2};
    Polynomial p1(arr, 4);
    Polynomial p2(brr, 4);

    std::cout << "P(x) = " << p1 << std::endl;

    Polynomial p3 = p1 + p2;
    Polynomial p4 = p1 - p2;
    Polynomial p5 = p1 * p2;

    std::cout << "p1(x)+p2(x) = " << p3 << std::endl;
    std::cout << "p1(x)-p2(x) = " << p4 << std::endl;
    std::cout << "p1(x)*p2(x) = " << p5 << std::endl;

    double val = p1(2.0);
    std::cout << "P(2) = " << val << std::endl;

    Polynomial dp = ~p1;
    std::cout << "P'(x) = " << dp << std::endl;

    double dval = dp(1.0);
    std::cout << "P'(1) = " << dval << std::endl;

    return 0;
}