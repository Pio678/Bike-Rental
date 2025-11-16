#include "editbikewindow.h"

EditBikeWindow::EditBikeWindow(QObject *parent)
    : QAbstractItemModel(parent)
{}

QVariant EditBikeWindow::headerData(int section, Qt::Orientation orientation, int role) const
{
    // FIXME: Implement me!
}

QModelIndex EditBikeWindow::index(int row, int column, const QModelIndex &parent) const
{
    // FIXME: Implement me!
}

QModelIndex EditBikeWindow::parent(const QModelIndex &index) const
{
    // FIXME: Implement me!
}

int EditBikeWindow::rowCount(const QModelIndex &parent) const
{
    if (!parent.isValid())
        return 0;

    // FIXME: Implement me!
}

int EditBikeWindow::columnCount(const QModelIndex &parent) const
{
    if (!parent.isValid())
        return 0;

    // FIXME: Implement me!
}

QVariant EditBikeWindow::data(const QModelIndex &index, int role) const
{
    if (!index.isValid())
        return QVariant();

    // FIXME: Implement me!
    return QVariant();
}
