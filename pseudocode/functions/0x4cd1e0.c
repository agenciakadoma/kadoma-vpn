// rea decompile_all
// name: FUN_004cd1e0
// address: 0x4cd1e0
// body: available
// range: 0x4cd1e0-0x4cd3d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cd1e0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  void **ppvVar6;
  undefined4 *puVar7;
  DWORD dwErrCode;
  int in_ECX;
  int local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005abdd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  if ((param_1 != (undefined4 *)0x0) && (param_2 == 2)) {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar2 = FUN_0056eeb0(DAT_011299cc ^ (int)register0x00000010 - 4U);
    if ((((cVar2 != '\0') && (iVar4 = FUN_0057cd50(), iVar4 == 2)) &&
        (cVar2 = FUN_004ec640(), cVar2 == '\0')) && (iVar4 = FUN_004c95d0(), iVar4 == 0)) {
      local_1c = FUN_00595419(0x80,&DAT_010bba89);
      local_8._0_1_ = 1;
      if (local_1c == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_0050be80(in_ECX);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_004c9550(uVar5);
      iVar4 = FUN_004c95d0();
      if (iVar4 != 0) {
        uVar5 = 4;
        FUN_004c9630(4);
        FUN_0050d6f0(uVar5);
        FUN_004cf2e0();
        uVar5 = *(undefined4 *)(in_ECX + 0x9c);
        FUN_004c9630(uVar5);
        FUN_0050db00(uVar5);
        ppvVar6 = (void **)FUN_004c95d0();
        local_18 = FUN_0051b0e0;
        local_14 = 0;
        puVar7 = (undefined4 *)FUN_0059547c(0xc);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          *puVar7 = 1;
          puVar7[1] = FUN_004ca990;
          puVar7[2] = in_ECX;
        }
        QObject::connectImpl
                  ((QObject *)&local_1c,(void **)&DAT_0112dff8,(QObject *)&local_18,ppvVar6,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
        local_8 = CONCAT31(local_8._1_3_,3);
        if ((local_1c == 0) ||
           (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c), !bVar3)) {
          iVar4 = -1;
        }
        else {
          iVar4 = 0;
        }
        local_8 = local_8 & 0xffffff00;
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
        if (iVar4 != -1) {
          FUN_004eafe0();
        }
      }
    }
  }
  LOCK();
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = param_1 + 1;
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*param_1)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

