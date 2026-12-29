#include "passwordentry.h"

passwordEntry::passwordEntry(const QString &webSite, const QString &URL, const QString &login, const QString &password):
    m_webSite(webSite), m_URL(URL), m_login(login), m_password(password)
{}

void passwordEntry::setWebsite(const QString &webSite){
    if(m_webSite == webSite){
        return;
    }
    else{
        m_webSite = webSite;
    }
}

void passwordEntry::setURL(const QString &URL){
    if(m_URL == URL){
        return;
    }
    else{
        m_URL = URL;
    }
}

void passwordEntry::setLogin(const QString &login){
    if(m_login == login){
        return;
    }
    else{
        m_login = login;
    }
}

void passwordEntry::setPassword(const QString &password){
    if(m_password == password){
        return;
    }
    else{
        m_password = password;
    }
}

const QString &passwordEntry::getWebsite() const
{

}

const QString &passwordEntry::getURL() const
{

}

const QString &passwordEntry::getLogin() const
{

}

const QString &passwordEntry::getPassword() const
{

}
