#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include <array>
#include <list>
#include <deque>
#include <queue>
#include <stack>
#include <set>
#include <map>
#include <unordered_map>
#include <tuple>
#include <optional>
#include <variant>
#include <any>
#include <functional>
#include <string_view>
#include <sstream>
#include <fstream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <atomic>
#include <chrono>
#include <exception>
#include <stdexcept>
#include <regex>
#include <random>
#include <bitset>
#include <complex>
#include <limits>
#include <initializer_list>
#include <cstdint>
#include <unordered_set>

struct size_grp {
  std::string type;
  unsigned long size;
  size_grp(std::string t, unsigned long s): type(t), size(s) {}
};

std::vector<size_grp> size_list = {
  // Primitive integer types
  size_grp("bool", sizeof(bool)),
  size_grp("char", sizeof(char)),
  size_grp("signed char", sizeof(signed char)),
  size_grp("unsigned char", sizeof(unsigned char)),
  size_grp("wchar_t", sizeof(wchar_t)),
  size_grp("char16_t", sizeof(char16_t)),
  size_grp("char32_t", sizeof(char32_t)),
  size_grp("short", sizeof(short)),
  size_grp("short int", sizeof(short int)),
  size_grp("unsigned short", sizeof(unsigned short)),
  size_grp("int", sizeof(int)),
  size_grp("unsigned int", sizeof(unsigned int)),
  size_grp("long", sizeof(long)),
  size_grp("long int", sizeof(long int)),
  size_grp("unsigned long", sizeof(unsigned long)),
  size_grp("long long", sizeof(long long)),
  size_grp("long long int", sizeof(long long int)),
  size_grp("unsigned long long", sizeof(unsigned long long)),
  
  // Floating point types
  size_grp("float", sizeof(float)),
  size_grp("double", sizeof(double)),
  size_grp("long double", sizeof(long double)),
  
  // Fixed-width integer types
  size_grp("int8_t", sizeof(int8_t)),
  size_grp("uint8_t", sizeof(uint8_t)),
  size_grp("int16_t", sizeof(int16_t)),
  size_grp("uint16_t", sizeof(uint16_t)),
  size_grp("int32_t", sizeof(int32_t)),
  size_grp("uint32_t", sizeof(uint32_t)),
  size_grp("int64_t", sizeof(int64_t)),
  size_grp("uint64_t", sizeof(uint64_t)),
  size_grp("size_t", sizeof(size_t)),
  size_grp("ptrdiff_t", sizeof(ptrdiff_t)),
  size_grp("intptr_t", sizeof(intptr_t)),
  size_grp("uintptr_t", sizeof(uintptr_t)),
  
  // Pointers to primitives
  size_grp("bool*", sizeof(bool*)),
  size_grp("char*", sizeof(char*)),
  size_grp("short*", sizeof(short*)),
  size_grp("int*", sizeof(int*)),
  size_grp("long*", sizeof(long*)),
  size_grp("long long*", sizeof(long long*)),
  size_grp("float*", sizeof(float*)),
  size_grp("double*", sizeof(double*)),
  size_grp("void*", sizeof(void*)),
  
  // References to primitives
  size_grp("bool&", sizeof(bool&)),
  size_grp("char&", sizeof(char&)),
  size_grp("short&", sizeof(short&)),
  size_grp("int&", sizeof(int&)),
  size_grp("long&", sizeof(long&)),
  size_grp("long long&", sizeof(long long&)),
  size_grp("float&", sizeof(float&)),
  size_grp("double&", sizeof(double&)),
  
  // Double pointers
  size_grp("char**", sizeof(char**)),
  size_grp("int**", sizeof(int**)),
  size_grp("double**", sizeof(double**)),
  size_grp("void**", sizeof(void**)),
  
  // Triple pointers
  size_grp("char***", sizeof(char***)),
  size_grp("int***", sizeof(int***)),
  
  // Const variants
  size_grp("const int", sizeof(const int)),
  size_grp("const char", sizeof(const char)),
  size_grp("const int*", sizeof(const int*)),
  size_grp("int* const", sizeof(int* const)),
  size_grp("const int* const", sizeof(const int* const)),
  
  // Volatile variants
  size_grp("volatile int", sizeof(volatile int)),
  size_grp("volatile char", sizeof(volatile char)),
  size_grp("volatile int*", sizeof(volatile int*)),
  
  // Arrays
  size_grp("int[10]", sizeof(int[10])),
  size_grp("int[100]", sizeof(int[100])),
  size_grp("char[256]", sizeof(char[256])),
  size_grp("double[5]", sizeof(double[5])),
  size_grp("int[5][5]", sizeof(int[5][5])),
  
  // Function pointers
  size_grp("void(*)()", sizeof(void(*)())),
  size_grp("int(*)(int)", sizeof(int(*)(int))),
  size_grp("double(*)(double,double)", sizeof(double(*)(double,double))),
  
  // STL containers
  size_grp("std::string", sizeof(std::string)),
  size_grp("std::vector<int>", sizeof(std::vector<int>)),
  size_grp("std::vector<double>", sizeof(std::vector<double>)),
  size_grp("std::vector<std::string>", sizeof(std::vector<std::string>)),
  size_grp("std::array<int,10>", sizeof(std::array<int,10>)),
  size_grp("std::list<int>", sizeof(std::list<int>)),
  size_grp("std::deque<int>", sizeof(std::deque<int>)),
  size_grp("std::queue<int>", sizeof(std::queue<int>)),
  size_grp("std::stack<int>", sizeof(std::stack<int>)),
  size_grp("std::set<int>", sizeof(std::set<int>)),
  size_grp("std::multiset<int>", sizeof(std::multiset<int>)),
  size_grp("std::unordered_set<int>", sizeof(std::unordered_set<int>)),
  size_grp("std::map<int,int>", sizeof(std::map<int,int>)),
  size_grp("std::multimap<int,int>", sizeof(std::multimap<int,int>)),
  size_grp("std::unordered_map<int,int>", sizeof(std::unordered_map<int,int>)),
  size_grp("std::pair<int,int>", sizeof(std::pair<int,int>)),
  size_grp("std::tuple<int,double,char>", sizeof(std::tuple<int,double,char>)),
  
  // Smart pointers
  size_grp("std::unique_ptr<int>", sizeof(std::unique_ptr<int>)),
  size_grp("std::shared_ptr<int>", sizeof(std::shared_ptr<int>)),
  size_grp("std::weak_ptr<int>", sizeof(std::weak_ptr<int>)),
  
  // Utility types
  size_grp("std::optional<int>", sizeof(std::optional<int>)),
  size_grp("std::variant<int,double,char>", sizeof(std::variant<int,double,char>)),
  size_grp("std::any", sizeof(std::any)),
  size_grp("std::function<void()>", sizeof(std::function<void()>)),
  size_grp("std::function<int(int)>", sizeof(std::function<int(int)>)),
  
  // String types
  size_grp("std::string_view", sizeof(std::string_view)),
  size_grp("std::wstring", sizeof(std::wstring)),
  size_grp("std::u16string", sizeof(std::u16string)),
  size_grp("std::u32string", sizeof(std::u32string)),
  
  // Stream types
  size_grp("std::stringstream", sizeof(std::stringstream)),
  size_grp("std::ifstream", sizeof(std::ifstream)),
  size_grp("std::ofstream", sizeof(std::ofstream)),
  size_grp("std::fstream", sizeof(std::fstream)),
  
  // Threading types
  size_grp("std::thread", sizeof(std::thread)),
  size_grp("std::mutex", sizeof(std::mutex)),
  size_grp("std::recursive_mutex", sizeof(std::recursive_mutex)),
  size_grp("std::condition_variable", sizeof(std::condition_variable)),
  size_grp("std::atomic<int>", sizeof(std::atomic<int>)),
  size_grp("std::atomic<bool>", sizeof(std::atomic<bool>)),
  
  // Time types
  size_grp("std::chrono::seconds", sizeof(std::chrono::seconds)),
  size_grp("std::chrono::milliseconds", sizeof(std::chrono::milliseconds)),
  size_grp("std::chrono::time_point<std::chrono::system_clock>", 
           sizeof(std::chrono::time_point<std::chrono::system_clock>)),
  
  // Error handling
  size_grp("std::exception", sizeof(std::exception)),
  size_grp("std::runtime_error", sizeof(std::runtime_error)),
  size_grp("std::logic_error", sizeof(std::logic_error)),
  
  // Memory
  size_grp("std::allocator<int>", sizeof(std::allocator<int>)),
  
  // Regex
  size_grp("std::regex", sizeof(std::regex)),
  size_grp("std::smatch", sizeof(std::smatch)),
  
  // Random
  size_grp("std::random_device", sizeof(std::random_device)),
  size_grp("std::mt19937", sizeof(std::mt19937)),
  size_grp("std::uniform_int_distribution<int>", sizeof(std::uniform_int_distribution<int>)),
  
  // Bitset
  size_grp("std::bitset<8>", sizeof(std::bitset<8>)),
  size_grp("std::bitset<32>", sizeof(std::bitset<32>)),
  size_grp("std::bitset<64>", sizeof(std::bitset<64>)),
  
  // Complex numbers
  size_grp("std::complex<float>", sizeof(std::complex<float>)),
  size_grp("std::complex<double>", sizeof(std::complex<double>)),
  
  // Limits
  size_grp("std::numeric_limits<int>", sizeof(std::numeric_limits<int>)),
  size_grp("std::initializer_list<int>", sizeof(std::initializer_list<int>)),
};

size_grp pick_random_size() {
  static std::mt19937 rng(std::random_device{}());
  std::uniform_int_distribution<> d(0, size_list.size() - 1);
  return size_list[d(rng)];
}

int main() {
  int score = 0;
  while(true) {
    system("clear");
    auto sz = pick_random_size();
    std::cout << "Score: " << score << "\n";
    std::cout << "What is the size of [" << sz.type << "]\n"; 
    std::cout << "> "; 
    unsigned long user_in;
    std::cin >> user_in;

    if(user_in == sz.size) {
      std::cout << "CORRECT!\n";
      score++;
    } else {
      score = 0;
      std::cout << "WRONG!\n";
    }
    
    std::cout << "The actual size is: " << sz.size << " bytes\n";
    std::cout << "Press Enter to continue...";
    std::cin.ignore();
    std::cin.get();
  }
}
