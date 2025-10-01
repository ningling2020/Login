#ifndef __LOGINDIALOG_H
#define __LOGINDIALOG_H

#include "ui_LoginDialog.h"
#include <QMessageBox> //消息提示框
#include <QDebug>

class LoginDialog : public QDialog{
	Q_OBJECT
public:
	LoginDialog(void);
	~LoginDialog(void);
public slots:
	void onAccepted(void);
	void onRejected(void);
private:
	Ui::LoginDialog *ui;
};

#endif
