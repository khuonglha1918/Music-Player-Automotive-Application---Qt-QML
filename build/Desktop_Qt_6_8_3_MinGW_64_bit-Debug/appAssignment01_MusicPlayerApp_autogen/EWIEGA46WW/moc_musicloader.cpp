/****************************************************************************
** Meta object code from reading C++ file 'musicloader.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.3)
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
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.8.3. It"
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


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN11MusicLoaderE = QtMocHelpers::stringData(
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
    "playSongAt",
    "idx",
    "setVolume",
    "vol",
    "musicFiles",
    "currentTitle",
    "currentArtist",
    "currentPic",
    "state",
    "progress",
    "volume"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN11MusicLoaderE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      19,   14, // methods
       7,  157, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  128,    2, 0x06,    8 /* Public */,
       3,    0,  129,    2, 0x06,    9 /* Public */,
       4,    0,  130,    2, 0x06,   10 /* Public */,
       5,    0,  131,    2, 0x06,   11 /* Public */,
       6,    0,  132,    2, 0x06,   12 /* Public */,
       7,    0,  133,    2, 0x06,   13 /* Public */,
       8,    0,  134,    2, 0x06,   14 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       9,    0,  135,    2, 0x08,   15 /* Private */,
      10,    0,  136,    2, 0x08,   16 /* Private */,

 // methods: name, argc, parameters, tag, flags, initial metatype offsets
      11,    1,  137,    2, 0x02,   17 /* Public */,
      13,    1,  140,    2, 0x02,   19 /* Public */,
      14,    0,  143,    2, 0x02,   21 /* Public */,
      15,    0,  144,    2, 0x02,   22 /* Public */,
      16,    0,  145,    2, 0x02,   23 /* Public */,
      17,    1,  146,    2, 0x02,   24 /* Public */,
      19,    0,  149,    2, 0x02,   26 /* Public */,
      20,    0,  150,    2, 0x02,   27 /* Public */,
      21,    1,  151,    2, 0x02,   28 /* Public */,
      23,    1,  154,    2, 0x02,   30 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,

 // methods: parameters
    QMetaType::Void, QMetaType::QString,   12,
    QMetaType::Void, QMetaType::QString,   12,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float,   18,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   22,
    QMetaType::Void, QMetaType::Int,   24,

 // properties: name, type, flags, notifyId, revision
      25, QMetaType::QStringList, 0x00015001, uint(0), 0,
      26, QMetaType::QString, 0x00015001, uint(2), 0,
      27, QMetaType::QString, 0x00015001, uint(3), 0,
      28, QMetaType::QImage, 0x00015001, uint(1), 0,
      29, QMetaType::Int, 0x00015001, uint(4), 0,
      30, QMetaType::Float, 0x00015001, uint(5), 0,
      31, QMetaType::Int, 0x00015103, uint(6), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject MusicLoader::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ZN11MusicLoaderE.offsetsAndSizes,
    qt_meta_data_ZN11MusicLoaderE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN11MusicLoaderE_t,
        // property 'musicFiles'
        QtPrivate::TypeAndForceComplete<QStringList, std::true_type>,
        // property 'currentTitle'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'currentArtist'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'currentPic'
        QtPrivate::TypeAndForceComplete<QImage, std::true_type>,
        // property 'state'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'progress'
        QtPrivate::TypeAndForceComplete<float, std::true_type>,
        // property 'volume'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<MusicLoader, std::true_type>,
        // method 'musicFilesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentPicChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentTitleChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentArtistChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'stateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'progressChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'volumeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateMetaData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'findMusicFiles'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'loadMusicFromPath'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'play'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'next'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'previous'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setPosition'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<float, std::false_type>,
        // method 'toggleShuffle'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'toggleRepeat'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'playSongAt'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setVolume'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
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
        case 9: _t->findMusicFiles((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->loadMusicFromPath((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 11: _t->play(); break;
        case 12: _t->next(); break;
        case 13: _t->previous(); break;
        case 14: _t->setPosition((*reinterpret_cast< std::add_pointer_t<float>>(_a[1]))); break;
        case 15: _t->toggleShuffle(); break;
        case 16: _t->toggleRepeat(); break;
        case 17: _t->playSongAt((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 18: _t->setVolume((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::musicFilesChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::currentPicChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::currentTitleChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::currentArtistChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::stateChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::progressChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _q_method_type = void (MusicLoader::*)();
            if (_q_method_type _q_method = &MusicLoader::volumeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QStringList*>(_v) = _t->musicFiles(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->currentTitle(); break;
        case 2: *reinterpret_cast< QString*>(_v) = _t->currentArtist(); break;
        case 3: *reinterpret_cast< QImage*>(_v) = _t->currentPic(); break;
        case 4: *reinterpret_cast< int*>(_v) = _t->state(); break;
        case 5: *reinterpret_cast< float*>(_v) = _t->progress(); break;
        case 6: *reinterpret_cast< int*>(_v) = _t->volume(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 6: _t->setVolume(*reinterpret_cast< int*>(_v)); break;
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
    if (!strcmp(_clname, qt_meta_stringdata_ZN11MusicLoaderE.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MusicLoader::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 19)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 19)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 19;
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
