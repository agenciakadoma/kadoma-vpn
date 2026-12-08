// rea decompile_all
// name: FUN_004f3300
// address: 0x4f3300
// body: available
// range: 0x4f3300-0x4f3545 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f3300(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  void **ppvVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  void **in_ECX;
  code *pcVar8;
  int local_20;
  code *local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &LAB_005b0d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  auStack_7 = (undefined1  [3])0x0;
  cVar2 = FUN_004eac20(DAT_011299cc ^ (uint)(auStack_7 + 3));
  if (cVar2 != '\0') {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (param_2 != (undefined4 *)0x0) {
        LOCK();
        if (param_1 == (undefined4 *)0x0) {
          param_1 = (undefined4 *)0x0;
        }
        UNLOCK();
        if (param_1 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = param_1 + -2;
        }
        LOCK();
        if (param_2 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar4 = FUN_00584ab0(puVar6);
        if (iVar4 == 0) {
          LOCK();
          if (param_2 == (undefined4 *)0x0) {
            param_2 = (undefined4 *)0x0;
          }
          UNLOCK();
          cVar2 = FUN_00570b10();
          if (cVar2 == '\0') {
            local_1c = (code *)FUN_00595419(0x78,&DAT_010bba89);
            local_8 = 3;
            if (local_1c == (code *)0x0) {
              ppvVar5 = (void **)0x0;
            }
            else {
              LOCK();
              if (param_2 == (undefined4 *)0x0) {
                param_2 = (undefined4 *)0x0;
              }
              UNLOCK();
              if (param_2 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)0x0;
              }
              else {
                puVar6 = param_2 + -2;
              }
              LOCK();
              if (param_1 == (undefined4 *)0x0) {
                param_1 = (undefined4 *)0x0;
              }
              UNLOCK();
              if (param_1 == (undefined4 *)0x0) {
                ppvVar5 = (void **)FUN_004ef0c0(0,0,puVar6);
              }
              else {
                ppvVar5 = (void **)FUN_004ef0c0(0,param_1 + -2,puVar6);
              }
            }
            local_8 = 1;
            if (ppvVar5 != (void **)0x0) {
              local_1c = FUN_00521370;
              local_18 = FUN_005206d0;
              local_14 = 0;
              puVar6 = (undefined4 *)FUN_0059547c(0xc);
              if (puVar6 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)0x0;
              }
              else {
                *puVar6 = 1;
                puVar6[1] = FUN_004f2d60;
                puVar6[2] = local_1c;
              }
              QObject::connectImpl
                        ((QObject *)&local_20,ppvVar5,(QObject *)&local_18,in_ECX,
                         (QSlotObjectBase *)&local_1c,(ConnectionType)puVar6,(int *)0x0,
                         (QMetaObject *)0x0);
              _local_8 = CONCAT31(auStack_7,5);
              if ((local_20 == 0) ||
                 (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_20),
                 !bVar3)) {
                iVar4 = -1;
              }
              else {
                iVar4 = 0;
              }
              local_8 = 1;
              QMetaObject::Connection::~Connection((Connection *)&local_20);
              if (iVar4 != -1) {
                FUN_004f3790(ppvVar5);
              }
            }
          }
        }
      }
    }
  }
  pcVar8 = GetLastError_exref;
  LOCK();
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = param_1 + 1;
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar7 = GetLastError();
      (**(code **)*param_1)(1);
      SetLastError(DVar7);
      pcVar8 = GetLastError_exref;
    }
  }
  LOCK();
  UNLOCK();
  if (param_2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = param_2 + 1;
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar7 = (*pcVar8)();
      (**(code **)*param_2)(1);
      SetLastError(DVar7);
    }
  }
  ExceptionList = local_10;
  return;
}

