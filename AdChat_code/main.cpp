#include "mainwindow.h"
#include <QApplication>
#include <QFile>   //读取文件头文件

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    //读取qss文件，:/文件的绝对路径
    QFile qss(":/style/stylesheet.qss");
    if(qss.open(QFile::ReadOnly)){
       qDebug("open success");
        //以只读方式打开qss，并强制转换为Qstring类型
       QString style = QLatin1String(qss.readAll());
       qDebug() << style;
        //设置qss格式
       a.setStyleSheet(style);
        qss.close();
    }else{
        qDebug("open faild");
    }
    w.show();
    return a.exec();
}
