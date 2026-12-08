// rea decompile_all
// name: FUN_005856e0
// address: 0x5856e0
// body: available
// range: 0x5856e0-0x585966 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005856e0(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  DWORD dwErrCode;
  undefined4 *puVar5;
  undefined1 local_ec [16];
  int local_dc;
  int *local_d8;
  undefined1 local_d4 [120];
  undefined1 local_5c [40];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_5c + 0x58);
  local_dc = param_1;
  local_d8 = param_4;
  if ((((param_1 != 0) && (iVar2 = FUN_00532ab0(), iVar2 == 0x1323)) && (param_2 != 0)) &&
     ((param_3 != 0 && (local_d8 != (int *)0x0)))) {
    memset(local_d4,0,0x78);
    FUN_0056e900();
    cVar1 = FUN_005701e0(param_1);
    if (cVar1 != '\0') {
      local_c = 0;
      iVar2 = FUN_00595419(0x7b0,&DAT_010bba89);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00582b80(local_d4,param_2);
      }
      FUN_00582b20(uVar3);
      LOCK();
      if (local_c == 0) {
        local_c = 0;
      }
      UNLOCK();
      if (local_c != 0) {
        local_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        local_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        local_14 = 0;
        FUN_00531d70();
        iVar2 = FUN_004d6630(0x1324,&local_34);
        while( true ) {
          if (iVar2 == 0) {
            LOCK();
            if (local_c == 0) {
              local_c = 0;
            }
            UNLOCK();
            if ((local_c == 0) || (local_c == 8)) {
              iVar2 = 0;
            }
            else {
              LOCK();
              *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
              UNLOCK();
              iVar2 = local_c;
            }
            LOCK();
            puVar5 = (undefined4 *)*local_d8;
            *local_d8 = iVar2;
            UNLOCK();
            if (puVar5 != (undefined4 *)0x0) {
              LOCK();
              piVar4 = puVar5 + 1;
              iVar2 = *piVar4;
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (iVar2 + -1 < 0) {
                dwErrCode = GetLastError();
                (**(code **)*puVar5)(1);
                SetLastError(dwErrCode);
              }
            }
            FUN_00531de0();
            FUN_0044bcd0();
            FUN_0056e9c0();
            return 1;
          }
          FUN_0058f990();
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          puVar5 = &local_34;
          uVar3 = FUN_0056ee80(local_ec);
          cVar1 = FUN_0058fab0(uVar3,puVar5);
          if ((cVar1 == '\0') ||
             (piVar4 = (int *)FUN_00595419(0x30,&DAT_010bba89), piVar4 == (int *)0x0)) break;
          *piVar4 = (int)piVar4;
          piVar4[1] = (int)piVar4;
          FUN_0058f990();
          if (piVar4 == (int *)piVar4[1]) {
            *piVar4 = param_3 + 4;
            piVar4[1] = *(int *)(param_3 + 8);
            if (*(undefined4 **)(param_3 + 8) != (undefined4 *)0x0) {
              **(undefined4 **)(param_3 + 8) = piVar4;
            }
            *(int **)(param_3 + 8) = piVar4;
          }
          if (piVar4 == (int *)0xfffffff8) break;
          FUN_0058f9e0(local_5c);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
          FUN_0058f9d0();
          iVar2 = FUN_00532280(0x1324,&local_34);
        }
        FUN_0058f9d0();
        FUN_00531de0();
      }
      FUN_0044bcd0();
    }
    FUN_0056e9c0();
  }
  return 0;
}

