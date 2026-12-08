// rea decompile_all
// name: FUN_004718e0
// address: 0x4718e0
// body: available
// range: 0x4718e0-0x471ac1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QImage * FUN_004718e0(QImage *param_1,QString *param_2,undefined4 *param_3,QSize *param_4)

{
  undefined4 uVar1;
  QSize *this;
  undefined4 *puVar2;
  bool bVar3;
  QMessageLogger *pQVar4;
  QDebug *pQVar5;
  int iVar6;
  QImage *pQVar7;
  undefined4 *puVar8;
  int in_ECX;
  char *pcVar9;
  QMessageLogger local_60 [4];
  QSize local_5c [16];
  QMessageLogger local_4c [4];
  QImage local_48 [16];
  QSize *local_38;
  undefined4 *local_30;
  QImage *local_2c;
  QImage local_28 [16];
  QMutex *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059fa52;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_30 = param_3;
  local_38 = param_4;
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    pQVar4 = (QMessageLogger *)QMessageLogger::QMessageLogger(local_60,(char *)0x0,0,(char *)0x0);
    pQVar5 = (QDebug *)QMessageLogger::warning(pQVar4);
    local_8 = 0;
    QDebug::operator<<(pQVar5,"Empty image ID requested. Returning empty image.");
    QDebug::~QDebug((QDebug *)&local_2c);
    QImage::QImage(param_1);
  }
  else {
    local_18 = (QMutex *)(in_ECX + 8);
    if (local_18 != (QMutex *)0x0) {
      QMutex::lock(local_18);
      local_18 = (QMutex *)((uint)local_18 | 1);
    }
    local_8 = 1;
    iVar6 = FUN_00471620(param_2);
    if (iVar6 == 0) {
      pQVar4 = (QMessageLogger *)QMessageLogger::QMessageLogger(local_4c,(char *)0x0,0,(char *)0x0);
      pQVar5 = (QDebug *)QMessageLogger::warning(pQVar4);
      pcVar9 = "not found. Returning empty image.";
      local_8 = CONCAT31(local_8._1_3_,5);
      pQVar5 = QDebug::operator<<(pQVar5,"Image with ID");
      pQVar5 = QDebug::operator<<(pQVar5,param_2);
      QDebug::operator<<(pQVar5,pcVar9);
      QDebug::~QDebug((QDebug *)&local_30);
      QImage::QImage(param_1);
    }
    else {
      local_2c = (QImage *)QImage::QImage(local_48);
      local_8._0_1_ = 2;
      iVar6 = FUN_00471620(param_2);
      if (iVar6 == 0) {
        pQVar7 = local_2c;
      }
      else {
        pQVar7 = (QImage *)(iVar6 + 0x10);
      }
      QImage::QImage(local_28,pQVar7);
      local_8 = CONCAT31(local_8._1_3_,4);
      QImage::~QImage(local_48);
      this = local_38;
      bVar3 = QSize::isValid(local_38);
      if (bVar3) {
        bVar3 = QSize::isEmpty(this);
        if (!bVar3) {
          pQVar7 = (QImage *)QImage::scaled(local_28,local_5c,(AspectRatioMode)this,1);
          QImage::operator=(local_28,pQVar7);
          QImage::~QImage((QImage *)local_5c);
        }
      }
      puVar2 = local_30;
      if (local_30 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)QImage::size(local_28);
        uVar1 = puVar8[1];
        *puVar2 = *puVar8;
        puVar2[1] = uVar1;
      }
      QImage::QImage(param_1,local_28);
      QImage::~QImage(local_28);
    }
    QMutexLocker::~QMutexLocker((QMutexLocker *)&local_18);
  }
  ExceptionList = local_10;
  return param_1;
}

