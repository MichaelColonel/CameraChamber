// Initial qtweb author: Sergey Linev, GSI  13/01/2021

/*************************************************************************
 * Copyright (C) 1995-2021, Rene Brun and Fons Rademakers.               *
 * All rights reserved.                                                  *
 *                                                                       *
 * For the licensing terms see $ROOTSYS/LICENSE.                         *
 * For the list of contributors see $ROOTSYS/README/CREDITS.             *
 *************************************************************************/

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

#include "TBeamScanningCanvasWidget.h"

#include <TCanvas.h>
#include <TH2.h>
#include <TGaxis.h>
#include <TAxis.h>

#include "CameraProfiles.h"
#include "AbstractCamera.h"

QT_BEGIN_NAMESPACE

class TBeamScanningCanvasWidgetPrivate
{
  Q_DECLARE_PUBLIC(TBeamScanningCanvasWidget);
protected:
  TBeamScanningCanvasWidget* const q_ptr;
public:
  TBeamScanningCanvasWidgetPrivate(TBeamScanningCanvasWidget &object);
  virtual ~TBeamScanningCanvasWidgetPrivate();
  void reverseScanning2dAxisX();

  std::unique_ptr< TH2 > histScanningIntegral2D;
  std::unique_ptr< TH2 > histScanningIntegralNorm2D;
  std::unique_ptr< TH2 > histScanningCurrent2D;

  std::unique_ptr< TGaxis > axisScanning2dReverseX;
  int totalNumberOfSpills{ 10 };
  int currentSpill{ 0 };
};

TBeamScanningCanvasWidgetPrivate::TBeamScanningCanvasWidgetPrivate(TBeamScanningCanvasWidget &object)
  :
  q_ptr(&object)
{
}

TBeamScanningCanvasWidgetPrivate::~TBeamScanningCanvasWidgetPrivate()
{
}

void TBeamScanningCanvasWidgetPrivate::reverseScanning2dAxisX()
{
}

TBeamScanningCanvasWidget::TBeamScanningCanvasWidget(QWidget *parent)
  :
  TCanvasWidget(parent),
  d_ptr(new TBeamScanningCanvasWidgetPrivate(*this))
{
  Q_D(TBeamScanningCanvasWidget);

  setObjectName("TBeamScanningCanvasWidget");
  TCanvas* canvas = this->getCanvas();
  if (canvas)
  {
    canvas->Divide(2, 1);
  }
}

TBeamScanningCanvasWidget::~TBeamScanningCanvasWidget()
{
  Q_D(TBeamScanningCanvasWidget);
}

void TBeamScanningCanvasWidget::updateProfiles2D(AbstractCamera* cam,
  const QDateTime& dateTime, int intergTime)
{
  Q_D(TBeamScanningCanvasWidget);
}

QT_END_NAMESPACE
