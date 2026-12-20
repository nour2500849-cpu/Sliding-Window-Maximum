
#include "Slidingwindow1.h"
#include "InputHandler.h"
#include "OutputHandler.h"
#include "SlidingWindow.h"
#include "Algorithm.h"
#include <QMessageBox>
#include <vector>
#include <string>
#include <exception>

using namespace std;

Slidingwindow1::Slidingwindow1(QWidget* parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
}

Slidingwindow1::~Slidingwindow1()
{
}

void Slidingwindow1::on_btnCalculate_clicked()
{
    try
    {
        string arrayInput =
            ui.txtArrayInput->text().toStdString();

        string windowInput =
            ui.txtWindowSize->text().toStdString();

        vector<int> numbers =
            InputHandler::parseArray(arrayInput);

        int k =
            InputHandler::parseWindowSize(windowInput);

        SlidingWindow window(numbers, k);

        vector<int> results =
            Algorithm::findMaximum(window);

        string output =
            OutputHandler::formatResults(results);

        ui.txtResults->setPlainText(
            QString::fromStdString(output)
        );

        vector<string> steps =
            Algorithm::getVisualizationSteps(window);

        string visualization;

        for (const string& step : steps)
        {
            visualization += step;
            visualization += "\n";
        }

        ui.txtDequeVisualization->setPlainText(
            QString::fromStdString(visualization)
        );
    }
    catch (const exception& e)
    {
        QMessageBox::warning(
            this,
            "Input Error",
            e.what()
        );
    }
}
