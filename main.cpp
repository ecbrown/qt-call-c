#include <QCoreApplication>
#include <QDebug>
#include <QObject>
#include <QString>
#include <QTimer>

extern "C" {
#include <unistd.h>
};

QString login() {
  const char * const login = getlogin();
  QString str = QString::fromLocal8Bit(login);
  return str;
};

class Task : public QObject
{
  Q_OBJECT

public:
  Task(QObject *parent = 0) : QObject(parent) {}

public slots:
  void run()
  {
    qDebug()
        << "According to getlogin(), your login name is"
        << login();

    emit finished();
  }

signals:
  void finished();
};

#include "main.moc"

int main(int argc, char *argv[])
{
  QCoreApplication a(argc, argv);

  Task *task = new Task(&a);

  QObject::connect(task, SIGNAL(finished()), &a, SLOT(quit()));

  QTimer::singleShot(0, task, SLOT(run()));

  return a.exec();
}
