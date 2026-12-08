// rea decompile_all
// name: FUN_00471780
// address: 0x471780
// body: available
// range: 0x471780-0x4718d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00471780(QString *param_1,QImage *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  QImage local_3c [16];
  QImage *local_2c;
  int *local_28;
  QImage *local_24;
  int local_20;
  int local_1c;
  QMutex *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059f9f7;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_3c + 0x38);
  local_2c = param_2;
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  bVar1 = QImage::isNull(param_2);
  if (bVar1) {
    ExceptionList = local_10;
    return;
  }
  local_18 = (QMutex *)(in_ECX + 8);
  if (local_18 != (QMutex *)0x0) {
    QMutex::lock(local_18);
    local_18 = (QMutex *)((uint)local_18 | 1);
  }
  local_8 = 0;
  local_28 = (int *)(in_ECX + 0xc);
  FUN_00471570(uVar2);
  iVar3 = FUN_00471620(param_1);
  if (iVar3 != 0) goto LAB_004718a4;
  local_24 = (QImage *)QImage::QImage(local_3c);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00471570();
  iVar4 = *(int *)(in_ECX + 0xc);
  local_1c = CONCAT31(local_1c._1_3_,1);
  iVar5 = *(int *)(iVar4 + 0xc);
  iVar4 = iVar4 + 8;
  if (iVar5 == 0) {
LAB_00471883:
    iVar3 = FUN_00471480(param_1,local_24,iVar4,local_1c);
  }
  else {
    do {
      local_20 = iVar5;
      bVar1 = operator<((QString *)(iVar5 + 0xc),param_1);
      if (bVar1) {
        iVar4 = *(int *)(iVar5 + 8);
        local_1c = (uint)local_1c._1_3_ << 8;
      }
      else {
        local_1c = CONCAT31(local_1c._1_3_,1);
        iVar4 = *(int *)(iVar5 + 4);
        iVar3 = iVar5;
      }
      iVar5 = iVar4;
    } while (iVar4 != 0);
    if ((iVar3 == 0) || (bVar1 = operator<(param_1,(QString *)(iVar3 + 0xc)), bVar1)) {
      iVar4 = local_20;
      goto LAB_00471883;
    }
    QImage::operator=((QImage *)(iVar3 + 0x10),local_24);
  }
  local_8 = local_8 & 0xffffff00;
  QImage::~QImage(local_3c);
LAB_004718a4:
  QImage::operator=((QImage *)(iVar3 + 0x10),local_2c);
  QMutexLocker::~QMutexLocker((QMutexLocker *)&local_18);
  ExceptionList = local_10;
  return;
}

