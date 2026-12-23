#include <QtWidgets>
#include "ConverterRegistry.h"

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    const auto converters = createConverters();

    QWidget window;
    window.setWindowTitle("Конвертер величин");
    auto* layout = new QVBoxLayout(&window);
    auto* list = new QListWidget;
    auto* input = new QDoubleSpinBox;
    auto* result = new QLabel;
    input->setRange(-1000000, 1000000);
    layout->addWidget(list);
    layout->addWidget(input);
    layout->addWidget(result);

    for (const auto& converter : converters)
        list->addItem(converter->name());

    auto recalculate = [&]() {
        const int row = list->currentRow();
        if (row < 0) return;
        const auto& converter = converters[row];
        result->setText(QString::number(converter->convert(input->value()), 'f', 2)
                        + " " + converter->unit());
    };
    QObject::connect(list, &QListWidget::currentRowChanged, &window, recalculate);
    QObject::connect(input, &QDoubleSpinBox::valueChanged, &window, recalculate);
    list->setCurrentRow(0);

    window.resize(360, 420);
    window.show();
    return app.exec();
}
