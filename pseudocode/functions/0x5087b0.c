// rea decompile_all
// name: FUN_005087b0
// address: 0x5087b0
// body: available
// range: 0x5087b0-0x5088e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_005087b0(void)

{
  bool bVar1;
  QVariant *this;
  QString local_48 [16];
  QVariant local_38 [16];
  undefined4 local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QSettings local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b36eb;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_24 = QString::fromAscii_helper
                       ("HKEY_CURRENT_USER\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize"
                        ,0x4e);
  local_8 = 0;
  QSettings::QSettings(local_1c,(QString *)&local_24,0,(QObject *)0x0);
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_24);
  local_20 = QString::fromAscii_helper("AppsUseLightTheme",0x11);
  local_8._0_1_ = 3;
  bVar1 = QSettings::contains(local_1c,(QString *)&local_20);
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_20);
  if (bVar1) {
    QVariant::QVariant(local_38,false);
    local_8._0_1_ = 4;
    local_20 = QString::fromAscii_helper("AppsUseLightTheme",0x11);
    local_8._0_1_ = 5;
    this = (QVariant *)QSettings::value(local_1c,local_48,(QVariant *)&local_20);
    local_8._0_1_ = 6;
    bVar1 = QVariant::toBool(this);
    bVar1 = !bVar1;
    local_28 = CONCAT31(local_28._1_3_,bVar1);
    QVariant::~QVariant((QVariant *)local_48);
    QString::~QString((QString *)&local_20);
    local_8._0_1_ = 2;
    QVariant::~QVariant(local_38);
    FUN_004ebf30(local_28);
  }
  else {
    bVar1 = false;
  }
  QSettings::~QSettings(local_1c);
  ExceptionList = local_10;
  return bVar1;
}

