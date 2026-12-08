// rea decompile_all
// name: FUN_00509110
// address: 0x509110
// body: available
// range: 0x509110-0x5093d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00509110(undefined4 param_1,double param_2,double param_3,QColor *param_4)

{
  undefined4 uVar1;
  QSize *pQVar2;
  int iVar3;
  QRectF *this;
  QPointF *pQVar4;
  double dVar5;
  double dVar6;
  undefined1 *puVar7;
  double *pdVar8;
  undefined1 *puVar9;
  QRectF local_a0 [32];
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined4 uStack_6c;
  double dStack_68;
  undefined4 local_60;
  QImage local_5c [16];
  QImage local_4c [16];
  QPixmap local_3c [16];
  QColor local_2c [8];
  undefined1 local_24 [4];
  QBrush local_20 [4];
  undefined4 local_1c;
  QPainter local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3934;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_60 = param_1;
  local_1c = param_1;
  dStack_68 = param_2;
  QPixmap::QPixmap(local_3c,(int)(param_2 + param_2),(int)(param_2 + param_2));
  local_8 = 0;
  QColor::QColor(local_2c,0x13);
  QPixmap::fill(local_3c,local_2c);
  QPainter::QPainter(local_18,(QPaintDevice *)local_3c);
  local_8._0_1_ = 1;
  QBrush::QBrush(local_20,param_4,1);
  local_8._0_1_ = 2;
  QPainter::setBrush(local_18,local_20);
  local_8._0_1_ = 1;
  QBrush::~QBrush(local_20);
  QPainter::setPen(local_18,0);
  QPainter::setRenderHint(local_18,1,true);
  puVar9 = local_80;
  dVar5 = dStack_68 - param_3;
  pdVar8 = &dStack_68;
  pQVar2 = (QSize *)QPixmap::size(local_3c);
  iVar3 = QSize::height(pQVar2);
  puVar7 = local_24;
  dVar6 = (double)iVar3;
  pQVar2 = (QSize *)QPixmap::size(local_3c);
  iVar3 = QSize::width(pQVar2);
  this = (QRectF *)
         QRectF::QRectF(local_a0,0.0,0.0,(double)iVar3,(double)CONCAT44(SUB84(dVar6,0),puVar7));
  pQVar4 = (QPointF *)QRectF::center(this);
  QPainter::drawEllipse(local_18,pQVar4,(double)CONCAT44(puVar9,pdVar8),dVar5);
  local_8 = (uint)local_8._1_3_ << 8;
  QPainter::~QPainter(local_18);
  pdVar8 = &dStack_68;
  pQVar2 = (QSize *)QPixmap::size(local_3c);
  QImage::QImage(local_4c,pQVar2,(Format)pdVar8);
  local_8._0_1_ = 3;
  dVar5 = QPaintDevice::devicePixelRatioF((QPaintDevice *)local_3c);
  QImage::setDevicePixelRatio(local_4c,dVar5);
  QImage::fill(local_4c,0);
  QPainter::QPainter((QPainter *)&local_1c,(QPaintDevice *)local_4c);
  local_8._0_1_ = 4;
  QPainter::setCompositionMode((QPainter *)&local_1c,3);
  local_70 = 0;
  uStack_6c = 0;
  dStack_68 = 0.0;
  QPainter::drawPixmap((QPainter *)&local_1c,(QPointF *)&local_70,local_3c);
  QPainter::end((QPainter *)&local_1c);
  pdVar8 = &dStack_68;
  pQVar2 = (QSize *)QImage::size(local_4c);
  QImage::QImage(local_5c,pQVar2,(Format)pdVar8);
  local_8._0_1_ = 5;
  dVar5 = QPaintDevice::devicePixelRatioF((QPaintDevice *)local_3c);
  QImage::setDevicePixelRatio(local_5c,dVar5);
  QImage::fill(local_5c,0);
  QPainter::QPainter((QPainter *)local_20,(QPaintDevice *)local_5c);
  local_8._0_1_ = 6;
  qt_blurImage((QPainter *)local_20,local_4c,param_3 * 4.0,true,false,0);
  local_8 = CONCAT31(local_8._1_3_,5);
  QPainter::~QPainter((QPainter *)local_20);
  QImage::operator=(local_4c,local_5c);
  uVar1 = local_60;
  QPixmap::fromImage(local_60,local_4c,0);
  QImage::~QImage(local_5c);
  QPainter::~QPainter((QPainter *)&local_1c);
  QImage::~QImage(local_4c);
  QPixmap::~QPixmap(local_3c);
  ExceptionList = local_10;
  return uVar1;
}

