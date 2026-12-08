// rea decompile_all
// name: FUN_00505990
// address: 0x505990
// body: available
// range: 0x505990-0x505b4c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00505990(void **param_1,void *param_2)

{
  void **ppvVar1;
  void **ppvVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  void **in_ECX;
  uint uVar12;
  bool bVar13;
  undefined1 local_38 [16];
  undefined4 *local_28;
  int local_24;
  undefined1 local_20 [8];
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b3086;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != (void **)0x0) {
    ppvVar1 = in_ECX + 0x14;
    pvVar6 = (void *)0x0;
    LOCK();
    if (*ppvVar1 == (void *)0x0) {
      *ppvVar1 = (void *)0x0;
    }
    else {
      pvVar6 = *ppvVar1;
    }
    UNLOCK();
    if (pvVar6 != (void *)0x0) {
      ppvVar2 = in_ECX + 0x13;
      pvVar6 = (void *)0x0;
      LOCK();
      if (*ppvVar2 == (void *)0x0) {
        *ppvVar2 = (void *)0x0;
      }
      else {
        pvVar6 = *ppvVar2;
      }
      UNLOCK();
      if (pvVar6 != (void *)0x0) {
        LOCK();
        if (*ppvVar1 == (void *)0x0) {
          *ppvVar1 = (void *)0x0;
        }
        UNLOCK();
        piVar7 = (int *)FUN_0056ee80(local_20);
        piVar8 = (int *)FUN_004d9ca0(local_38);
        uVar12 = 0xc;
        do {
          if (*piVar8 != *piVar7) goto LAB_00505af1;
          piVar8 = piVar8 + 1;
          piVar7 = piVar7 + 1;
          bVar13 = 3 < uVar12;
          uVar12 = uVar12 - 4;
        } while (bVar13);
        LOCK();
        if (*ppvVar2 == (void *)0x0) {
          *ppvVar2 = (void *)0x0;
        }
        UNLOCK();
        uVar9 = FUN_00582860();
        uVar10 = FUN_004d9df0(&local_18);
        cVar4 = FUN_0044b2b0(uVar10,uVar9);
        if (cVar4 != '\0') {
          FUN_00506050(1);
          local_18 = FUN_0051c6d0;
          local_14 = 0;
          local_28 = (undefined4 *)FUN_0059547c(0xc);
          if (local_28 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)0x0;
          }
          else {
            *local_28 = 1;
            local_28[1] = FUN_00504bc0;
            local_28[2] = in_ECX;
            puVar11 = local_28;
          }
          QObject::connectImpl
                    ((QObject *)&local_24,param_1,(QObject *)&local_18,in_ECX,(QSlotObjectBase *)0x0
                     ,(ConnectionType)puVar11,(int *)0x0,(QMetaObject *)0x0);
          local_8 = CONCAT31(local_8._1_3_,2);
          if (local_24 != 0) {
            QMetaObject::Connection::isConnected_helper((Connection *)&local_24);
          }
          QMetaObject::Connection::~Connection((Connection *)&local_24);
        }
      }
    }
  }
LAB_00505af1:
  local_8 = 3;
  if (param_2 != (void *)0x0) {
    piVar7 = (int *)FUN_00433eb0((int)param_2 + 4,uVar5);
    LOCK();
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)((int)param_2 + 8))(param_2);
    }
    piVar7 = (int *)FUN_00433eb0(param_2,uVar5);
    LOCK();
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      free(param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

