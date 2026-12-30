/*
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston,
 * MA 02110-1301, USA.
 *
 *
 */

#pragma once

#include "TCanvasWidget.h"

#include <QDateTime>

QT_BEGIN_NAMESPACE

class TBeamScanningCanvasWidgetPrivate;
class TGraph;
class TLatex;
class AbstractCamera;

class TBeamScanningCanvasWidget : public TCanvasWidget {
  Q_OBJECT

public:
  TBeamScanningCanvasWidget(QWidget *parent = nullptr);
  ~TBeamScanningCanvasWidget() override;
  void updateProfiles2D(AbstractCamera* cam, const QDateTime& dateTime, int intergTime);

protected:
  QScopedPointer< TBeamScanningCanvasWidgetPrivate > d_ptr;

private:
  Q_DECLARE_PRIVATE(TBeamScanningCanvasWidget);
  Q_DISABLE_COPY(TBeamScanningCanvasWidget);
};


QT_END_NAMESPACE
