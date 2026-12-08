// rea decompile_all
// name: FUN_0057fec0
// address: 0x57fec0
// body: available
// range: 0x57fec0-0x5800a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057ff6a) */
/* WARNING: Removing unreachable block (ram,0x0057ff74) */

void FUN_0057fec0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  DWORD DVar7;
  int in_ECX;
  int *piVar8;
  undefined1 local_2c [16];
  char *local_1c;
  int local_14;
  undefined4 *local_10;
  char local_9;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  local_1c = param_3;
  local_9 = '\0';
  local_14 = in_ECX;
  FUN_0056ce40(param_1,param_2,&local_9);
  if (((local_9 != '\0') && ((char)param_1 != '\0')) && (*(int *)(in_ECX + 0x1e4) != 0)) {
    local_10 = (undefined4 *)0x0;
    piVar8 = *(int **)(in_ECX + 0xf0);
    if (((piVar8 != (int *)0x0) && (piVar8 != (int *)(in_ECX + 0xf0))) &&
       (piVar1 = piVar8 + 2, piVar1 != (int *)0x0)) {
      iVar4 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      UNLOCK();
      if (iVar4 != 0) {
        puVar5 = (undefined4 *)0x0;
        LOCK();
        if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
          *piVar1 = 0;
        }
        else {
          puVar5 = (undefined4 *)*piVar1;
        }
        UNLOCK();
        if (puVar5 != (undefined4 *)0x0) {
          LOCK();
          puVar5[1] = puVar5[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        while( true ) {
          local_10 = puVar5;
          LOCK();
          if (local_10 == (undefined4 *)0x0) {
            local_10 = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_10 == (undefined4 *)0x0) break;
          LOCK();
          if (local_10 == (undefined4 *)0x0) {
            local_10 = (undefined4 *)0x0;
          }
          UNLOCK();
          iVar4 = **(int **)(local_14 + 0x1e4);
          puVar5 = (undefined4 *)FUN_00590570(local_2c);
          uVar6 = FUN_0057e0e0(param_2);
          iVar2 = local_14;
          (**(code **)(iVar4 + 0x60))(local_14 + -0x10,*puVar5,puVar5[1],puVar5[2],puVar5[3],uVar6);
          puVar3 = local_10;
          if (((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) ||
             ((piVar8 == (int *)(iVar2 + 0xf0) || (piVar1 = piVar8 + 2, piVar1 == (int *)0x0))))
          break;
          iVar4 = 0;
          LOCK();
          if (*piVar1 == 0) {
            *piVar1 = 0;
          }
          else {
            iVar4 = *piVar1;
          }
          UNLOCK();
          if (iVar4 == 0) break;
          puVar5 = (undefined4 *)0x0;
          LOCK();
          if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
            *piVar1 = 0;
          }
          else {
            puVar5 = (undefined4 *)*piVar1;
          }
          UNLOCK();
          if (puVar5 != (undefined4 *)0x0) {
            LOCK();
            puVar5[1] = puVar5[1] + 1;
            UNLOCK();
          }
          LOCK();
          UNLOCK();
          if (local_10 != (undefined4 *)0x0) {
            LOCK();
            piVar1 = local_10 + 1;
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 + -1 < 0) {
              local_10 = puVar5;
              DVar7 = GetLastError();
              (**(code **)*puVar3)(1);
              SetLastError(DVar7);
              puVar5 = local_10;
            }
          }
        }
      }
    }
    puVar5 = local_10;
    LOCK();
    local_10 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      piVar8 = puVar5 + 1;
      iVar4 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        DVar7 = GetLastError();
        (**(code **)*puVar5)(1);
        SetLastError(DVar7);
      }
    }
  }
  if (local_1c != (char *)0x0) {
    *local_1c = local_9;
  }
  return;
}

