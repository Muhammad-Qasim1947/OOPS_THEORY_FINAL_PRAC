#include <iostream>
#include <exception>
#include <fstream>
using namespace std;

class IllegalArgumentException
{
public:
    const char *what()
    {
        return "Dimensions Donot Match";
    }
};

template <class T>
class ImagePixelCalculator
{
private:
    T image1[10][10];
    T image2[10][10];
    int rows, cols;

public:
    ImagePixelCalculator(T img1[][10], T img2[][10], int r1, int r2, int c1, int c2)
    {
        if (r1 != r2 || c1 != c2)
        {
            throw IllegalArgumentException();
        }
        rows = r1;
        cols = c1;

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                image1[i][j] = img1[i][j];
                image2[i][j] = img2[i][j];
            }
        }
    }

    T(*getImage1())
    [10]
    {
        return image1;
    }

    T(*getImage2())
    [10]
    {
        return image2;
    }

    void setimage1(T img1[][10])
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                image1[i][j] = img1[i][j];
            }
        }
    }

    void setimage2(T img2[][10])
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                image2[i][j] = img2[i][j];
            }
        }
    }

    void saveToFile(const string &filename, T matrix[][10], int r, int c)
    {
        ofstream fout(filename, ios::app);

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                fout << matrix[i][j] << " ";
            }
            fout << endl;
        }

        fout << "-----------------\n";
        fout.close();
    }

    void denormalizeImage()
    {
        T result[10][10];
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                result[i][j] = image1[i][j] + image2[i][j];
            }
        }
        cout << "\nAddition Result:\n";
        printimagematrix(result, rows, cols);
        saveToFile("output.txt", result, rows, cols);
    }

    void normalizeImage()
    {
        T result[10][10];
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                result[i][j] = image1[i][j] - image2[i][j];
            }
        }
        cout << "\nSubtraction Result:\n";
        printimagematrix(result, rows, cols);
        saveToFile("output.txt", result, rows, cols);
    }

    void applyFilter()
    {
        T result[10][10];
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                result[i][j] = image1[i][j] * image2[i][j];
            }
        }
        cout << "\nMultiplication Result:\n";
        printimagematrix(result, rows, cols);
        saveToFile("output.txt", result, rows, cols);
    }

    void smoothImage()
    {
        T result[10][10];
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                result[i][j] = (image1[i][j] + image2[i][j]) / 2;
            }
        }
        cout << "\nAverage Result:\n";
        printimagematrix(result, rows, cols);
        saveToFile("output.txt", result, rows, cols);
    }

    void transposeImage()
    {
        T result[10][10];

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                result[j][i] = image2[i][j];
            }
        }

        cout << "\nTranspose Result:\n";
        printimagematrix(result, cols, rows);

        saveToFile("output.txt", result, cols, rows);
    }

    template <class X>
    void printimagematrix(X matrix[][10], int r, int c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                cout << matrix[i][j] << " ";
            }
            cout << endl;
        }
    }

    void printBothImages()
    {
        cout << "\nImage 1:\n";
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
                cout << image1[i][j] << " ";
            cout << endl;
        }

        cout << "\nImage 2:\n";
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
                cout << image2[i][j] << " ";
            cout << endl;
        }
    }
};

int main()
{
    int img1[10][10] = {
        {1, 2},
        {3, 4}};

    int img2[10][10] = {
        {5, 6},
        {7, 8}};

    try
    {
        ImagePixelCalculator<int> obj(img1, img2, 2, 2, 2, 2);

        obj.printBothImages();
        obj.denormalizeImage();
        obj.normalizeImage();
        obj.applyFilter();
        obj.smoothImage();
        obj.transposeImage();
    }
    catch (IllegalArgumentException &e)
    {
        cout << e.what();
    }
}