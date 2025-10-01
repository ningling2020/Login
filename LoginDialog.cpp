#include "LoginDialog.h"

LoginDialog::LoginDialog(void):ui(new Ui::LoginDialog()){
	ui->setupUi(this);
	connect(ui->m_btnBox, SIGNAL(accepted(void)), this, SLOT(onAccepted(void)));
	connect(ui->m_btnBox, SIGNAL(rejected(void)), this, SLOT(onRejected(void)));
}
LoginDialog::~LoginDialog(void){
	delete ui;
}

void LoginDialog::onAccepted(void){
	if(ui->m_usernameEdit->text() == "tarena" && ui->m_passwordEdit->text() == "123456"){
		qDebug() << "登录成功";
		close();
	}else{
		//创建消息提示框
		QMessageBox msgBox(
			QMessageBox::Critical,  //表示错误的图标
			"Error", //标题
			"用户名或密码错误", //提示消息
			QMessageBox::Ok, //按钮
			this //父窗口
		);
		//显示消息提示框，并进入事件循环
		msgBox.exec(); 
	}
}

void LoginDialog::onRejected(void){
	//创建消息提示框
        QMessageBox msgBox(
        	QMessageBox::Question,  //表示询问的图标
                "取消登录", //标题
                "是否确定取消登录", //提示消息
                QMessageBox::Yes|QMessageBox::No, //按钮
                this //父窗口
	);
        if(msgBox.exec() == QMessageBox::Yes){
		close();
	}
}
