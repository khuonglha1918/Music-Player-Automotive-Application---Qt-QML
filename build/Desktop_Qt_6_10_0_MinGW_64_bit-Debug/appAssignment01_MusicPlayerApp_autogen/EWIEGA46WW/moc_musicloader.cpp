/****************************************************************************
** Meta object code from reading C++ file 'musicloader.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../musicloader.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'musicloader.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN11MusicLoaderE_t {};
} // unnamed namespace

template <> constexpr inline auto MusicLoader::qt_create_metaobjectdata<qt_meta_tag_ZN11MusicLoaderE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MusicLoader",
        "musicFilesChanged",
        "",
        "currentPicChanged",
        "currentTitleChanged",
        "currentArtistChanged",
        "stateChanged",
        "progressChanged",
        "volumeChanged",
        "updateMetaData",
        "updateProgress",
        "findMusicFiles",
        "folderPath",
        "loadMusicFromPath",
        "play",
        "next",
        "previous",
        "setPosition",
        "pos",
        "toggleShuffle",
        "toggleRepeat",
        "toggleAutoplay",
        "playSongAt",
        "idx",
        "setVolume",
        "vol",
        "musicFiles",
        "currentTitle",
        "currentArtist",
        "currentPic",
        "QImage",
        "state",
        "progress",
        "volume"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'musicFilesChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentPicChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentTitleChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentArtistChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'progressChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'volumeChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'updateMetaData'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateProgress'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Method 'findMusicFiles'
        QtMocHelpers::MethodData<void(const QString &)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
        // Method 'loadMusicFromPath'
        QtMocHelpers::MethodData<void(const QString &)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
        // Method 'play'
        QtMocHelpers::MethodData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'next'
        QtMocHelpers::MethodData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'previous'
        QtMocHelpers::MethodData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'setPosition'
        QtMocHelpers::MethodData<void(float)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 18 },
        }}),
        // Method 'toggleShuffle'
        QtMocHelpers::MethodData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'toggleRepeat'
        QtMocHelpers::MethodData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'toggleAutoplay'
        QtMocHelpers::MethodData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'playSongAt'
        QtMocHelpers::MethodData<void(int)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 23 },
        }}),
        // Method 'setVolume'
        QtMocHelpers::MethodData<void(int)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 25 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'musicFiles'
        QtMocHelpers::PropertyData<QStringList>(26, QMetaType::QStringList, QMC::DefaultPropertyFlags, 0),
        // property 'currentTitle'
        QtMocHelpers::PropertyData<QString>(27, QMetaType::QString, QMC::DefaultPropertyFlags, 2),
        // property 'currentArtist'
        QtMocHelpers::PropertyData<QString>(28, QMetaType::QString, QMC::DefaultPropertyFlags, 3),
        // property 'currentPic'
        QtMocHelpers::PropertyData<QImage>(29, 0x80000000 | 30, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'state'
        QtMocHelpers::PropertyData<int>(31, QMetaType::Int, QMC::DefaultPropertyFlags, 4),
        // property 'progress'
        QtMocHelpers::PropertyData<float>(32, QMetaType::Float, QMC::DefaultPropertyFlags, 5),
        // property 'volume'
        QtMocHelpers::PropertyData<int>(33, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MusicLoader, qt_meta_tag_ZN11MusicLoaderE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MusicLoader::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11MusicLoaderE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11MusicLoaderE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11MusicLoaderE_t>.metaTypes,
    nullptr
} };

void MusicLoader::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MusicLoader *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->musicFilesChanged(); break;
        case 1: _t->currentPicChanged(); break;
        case 2: _t->currentTitleChanged(); break;
        case 3: _t->currentArtistChanged(); break;
        case 4: _t->stateChanged(); break;
        case 5: _t->progressChanged(); break;
        case 6: _t->volumeChanged(); break;
        case 7: _t->updateMetaData(); break;
        case 8: _t->updateProgress(); break;
        case 9: _t->findMusicFiles((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->loadMusicFromPath((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 11: _t->play(); break;
        case 12: _t->next(); break;
        case 13: _t->previous(); break;
        case 14: _t->setPosition((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 15: _t->toggleShuffle(); break;
        case 16: _t->toggleRepeat(); break;
        case 17: _t->toggleAutoplay(); break;
        case 18: _t->playSongAt((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 19: _t->setVolume((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::musicFilesChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::currentPicChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::currentTitleChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::currentArtistChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::stateChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::progressChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (MusicLoader::*)()>(_a, &MusicLoader::volumeChanged, 6))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QStringList*>(_v) = _t->musicFiles(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->currentTitle(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->currentArtist(); break;
        case 3: *reinterpret_cast<QImage*>(_v) = _t->currentPic(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->state(); break;
        case 5: *reinterpret_cast<float*>(_v) = _t->progress(); break;
        case 6: *reinterpret_cast<int*>(_v) = _t->volume(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 6: _t->setVolume(*reinterpret_cast<int*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *MusicLoader::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MusicLoader::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11MusicLoaderE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MusicLoader::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 20)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 20;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 20)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 20;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void MusicLoader::musicFilesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MusicLoader::currentPicChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MusicLoader::currentTitleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MusicLoader::currentArtistChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void MusicLoader::stateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void MusicLoader::progressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void MusicLoader::volumeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
