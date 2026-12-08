// rea decompile_all
// name: FUN_0049c5d0
// address: 0x49c5d0
// body: available
// range: 0x49c5d0-0x49c6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QIcon * FUN_0049c5d0(QIcon *param_1,QPixmap param_2)

{
  QSize *pQVar1;
  QColor *pQVar2;
  QString QStack00000018;
  QColor local_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  QPixmap local_28 [16];
  QIcon *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a59d9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_18 = param_1;
  local_8 = 1;
  if (*(int *)(_QStack00000018 + 4) != 0) {
    pQVar1 = (QSize *)QPixmap::size(&param_2);
    QPixmap::QPixmap(local_28,pQVar1);
    local_8._0_1_ = 2;
    pQVar2 = (QColor *)QColor::QColor(local_48,&QStack00000018);
    QPixmap::fill(local_28,pQVar2);
    QPainter::QPainter((QPainter *)&local_18);
    local_8._0_1_ = 3;
    QPainter::begin((QPainter *)&local_18,(QPaintDevice *)local_28);
    QPainter::setCompositionMode((QPainter *)&local_18,0);
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    QPainter::drawPixmap((QPainter *)&local_18,(QPointF *)&local_38,&param_2);
    QPainter::end((QPainter *)&local_18);
    QPixmap::operator=(&param_2,local_28);
    QPainter::~QPainter((QPainter *)&local_18);
    local_8 = CONCAT31(local_8._1_3_,1);
    QPixmap::~QPixmap(local_28);
  }
  QIcon::QIcon(param_1,&param_2);
  QPixmap::~QPixmap(&param_2);
  QString::~QString(&QStack00000018);
  ExceptionList = local_10;
  return param_1;
}

