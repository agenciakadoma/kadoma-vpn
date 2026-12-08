// rea decompile_all
// name: FUN_004fade0
// address: 0x4fade0
// body: available
// range: 0x4fade0-0x4fb17c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004fade0(QString *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  QRegularExpressionMatch *pQVar4;
  int *piVar5;
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QHostAddress local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1c9f;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  piVar5 = &local_18;
  local_14 = uVar3;
  QString::trimmed(param_1);
  local_8 = 0;
  if (*(int *)(local_18 + 4) != 0) {
    local_20 = *(QTypedArrayData<unsigned_short> **)
                ((int)ThreadLocalStoragePointer + _tls_index * 4);
    if (*(int *)(local_20 + 4) < DAT_011306c4) {
      FUN_005955e4(&DAT_011306c4,piVar5,uVar3);
      if (DAT_011306c4 == -1) {
        local_8._0_1_ = 1;
        local_24 = QString::fromAscii_helper("\\s",2);
        local_8._0_1_ = 2;
        QRegularExpression::QRegularExpression((QRegularExpression *)&DAT_011306c0,&local_24,0);
        QString::~QString((QString *)&local_24);
        _atexit((_func_4879 *)&LAB_005caee0);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_0059559a(&DAT_011306c4);
      }
    }
    pQVar4 = (QRegularExpressionMatch *)
             QRegularExpression::match
                       ((QRegularExpression *)&DAT_011306c0,&local_24,&local_18,0,0,0);
    local_8._0_1_ = 3;
    bVar1 = QRegularExpressionMatch::hasMatch(pQVar4);
    local_8 = (uint)local_8._1_3_ << 8;
    QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_24);
    if (!bVar1) {
      if (*(int *)(local_20 + 4) < DAT_011306cc) {
        FUN_005955e4(&DAT_011306cc);
        if (DAT_011306cc == -1) {
          local_8._0_1_ = 4;
          local_24 = QString::fromAscii_helper("^\\d{1,3}(?:\\.\\d{1,3}){3}$",0x19);
          local_8._0_1_ = 5;
          QRegularExpression::QRegularExpression((QRegularExpression *)&DAT_011306c8,&local_24,0);
          QString::~QString((QString *)&local_24);
          _atexit((_func_4879 *)&LAB_005caf10);
          local_8 = CONCAT31(local_8._1_3_,bVar1);
          FUN_0059559a(&DAT_011306cc);
        }
      }
      pQVar4 = (QRegularExpressionMatch *)
               QRegularExpression::match
                         ((QRegularExpression *)&DAT_011306c8,&local_24,&local_18,0,0,0);
      local_8._0_1_ = 6;
      bVar1 = QRegularExpressionMatch::hasMatch(pQVar4);
      local_8 = (uint)local_8._1_3_ << 8;
      QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_24);
      if (bVar1) {
        if (*(int *)(local_20 + 4) < DAT_011306d4) {
          FUN_005955e4(&DAT_011306d4);
          if (DAT_011306d4 == -1) {
            local_8._0_1_ = 7;
            local_20 = QString::fromAscii_helper
                                 ("^(?:(25[0-5]|2[0-4][0-9]|[01]?\\d\\d?)\\.){3}(25[0-5]|2[0-4][0-9]|[01]?\\d\\d?)$"
                                  ,0x4b);
            local_8._0_1_ = 8;
            QRegularExpression::QRegularExpression((QRegularExpression *)&DAT_011306d0,&local_20,0);
            QString::~QString((QString *)&local_20);
            _atexit((_func_4879 *)&LAB_005caf00);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_0059559a(&DAT_011306d4);
          }
        }
        pQVar4 = (QRegularExpressionMatch *)
                 QRegularExpression::match
                           ((QRegularExpression *)&DAT_011306d0,&local_20,&local_18,0,0,0);
        local_8 = CONCAT31(local_8._1_3_,9);
        uVar2 = QRegularExpressionMatch::hasMatch(pQVar4);
        QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_20);
        goto LAB_004fb156;
      }
      if (*(int *)(local_20 + 4) < DAT_011306dc) {
        FUN_005955e4(&DAT_011306dc);
        if (DAT_011306dc == -1) {
          local_8._0_1_ = 10;
          local_20 = QString::fromAscii_helper("^[0-9.]+$",9);
          local_8._0_1_ = 0xb;
          QRegularExpression::QRegularExpression((QRegularExpression *)&DAT_011306d8,&local_20,0);
          QString::~QString((QString *)&local_20);
          _atexit((_func_4879 *)&LAB_005caed0);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_0059559a(&DAT_011306dc);
        }
      }
      pQVar4 = (QRegularExpressionMatch *)
               QRegularExpression::match
                         ((QRegularExpression *)&DAT_011306d8,&local_20,&local_18,0,0,0);
      local_8._0_1_ = 0xc;
      bVar1 = QRegularExpressionMatch::hasMatch(pQVar4);
      local_8 = (uint)local_8._1_3_ << 8;
      QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_20);
      if (!bVar1) {
        QHostAddress::QHostAddress(local_1c);
        local_8 = CONCAT31(local_8._1_3_,0xd);
        bVar1 = QHostAddress::setAddress(local_1c,(QString *)&local_18);
        if (bVar1) {
          uVar2 = 1;
          QHostAddress::~QHostAddress(local_1c);
        }
        else {
          uVar2 = FUN_004fad30(&local_18);
          QHostAddress::~QHostAddress(local_1c);
        }
        goto LAB_004fb156;
      }
    }
  }
  uVar2 = 0;
LAB_004fb156:
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return uVar2;
}

