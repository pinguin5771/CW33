//#include <iostream>
//#include <stdexcept>
//using std::cout;
//using std::endl;
//using std::cin;
//
//int main()
//{
//    int a = 0, b = 0;
//    float c = 0;
//    cout << "Введіть два числа: ";
//    cin >> a >> b;
//    try {
//        
//        if (b == 0) { throw std::runtime_error("Division by zero\n"); }
//        c = a / b;
//        cout << "Result: " << c << std::endl;
//    }
//   
//    catch (const std::exception& s) {
//        cout << "ERROR!: " << s.what() << endl;
//    }
//    catch (...) {
//        cout << "Undefined!" << endl;
//    }
//    cout << "Finish\n";
//}

//------------------------------------------------------------


//#include <iostream>
//using std::cout;
//using std::endl;
//using std::cin;
//
//float average(int arr[], int size) {
//	if (size <= 0 || arr == nullptr) {
//		throw std::out_of_range("Out of range\n");
//	}
//	int amount = 0;
//	float sum = 0;
//
//	for (int i = 0; i < size; i++) {
//		if (arr[i] % 2 != 0) {
//			amount++;
//			sum += arr[i];
//		}
//	}
//		if (amount == 0) {
//			throw std::runtime_error("No pairs in array\n");
//	}
//	return sum / amount;
//}
//
//int main() {
//	int A[5]{ 4, 2, 4, 76, 6 };
//	int B[5]{ 1, 2, 7, 76, 6 };
//	float a1 = 0, b1 = 0;
//	try {
//		a1 = average(A, 5);
//		cout << "Результат: " << a1 << endl;
//	}
//	catch (const std::exception& s) {
//		cout << s.what() << endl;
//	}
//	try {
//		b1 = average(B, 5);
//		cout << "Результат: " << b1 << endl;
//	}
//	catch (const std::exception& s) {
//		cout << s.what() << endl;
//	}
//}

//--------------------------------------------------------------------




