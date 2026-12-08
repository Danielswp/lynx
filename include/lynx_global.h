#pragma once
#include <QtCore/QtGlobal>

#if defined(CVLIB_LIBRARY)
#  define CVLIB_EXPORT Q_DECL_EXPORT
#else
#  define CVLIB_EXPORT Q_DECL_IMPORT
#endif